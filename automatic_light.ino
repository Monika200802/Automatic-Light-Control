#include <Arduino.h>

const int LDR_PIN = A0;
const int LED_PIN = 13;
const int LIGHT_THRESHOLD = 500;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int sensorValue = analogRead(LDR_PIN);

  Serial.print("LDR Sensor Value: ");
  Serial.println(sensorValue);

  if (sensorValue < LIGHT_THRESHOLD) {
    digitalWrite(LED_PIN, HIGH);
  } else {
    digitalWrite(LED_PIN, LOW);
  }

  delay(1000);
}
