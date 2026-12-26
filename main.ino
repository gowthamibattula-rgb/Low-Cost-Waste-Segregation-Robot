#include <Servo.h>

Servo sorter;

const int objectSensor = 2;
const int metalSensor = 3;
const int servoPin = 9;

void setup() {
  pinMode(objectSensor, INPUT_PULLUP);
  pinMode(metalSensor, INPUT_PULLUP);

  sorter.attach(servoPin);
  sorter.write(90);

  Serial.begin(9600);
}

void loop() {
  if (digitalRead(objectSensor) == LOW) {

    if (digitalRead(metalSensor) == LOW) {
      Serial.println("Metal Waste Detected");
      sorter.write(35);
    }
    else {
      Serial.println("Other Dry Waste Detected");
      sorter.write(145);
    }

    delay(1000);
    sorter.write(90);
    delay(500);
  }
}