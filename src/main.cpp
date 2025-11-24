#include <Arduino.h>

#define SIGNAL_PIN 27

void setup() {
    Serial.begin(115200);
    pinMode(SIGNAL_PIN, INPUT);
    Serial.println("Hello, ESP32!");
}

void loop() {
  if(digitalRead(SIGNAL_PIN)==HIGH) {
    Serial.println("Movement detected.");
  } else {
    Serial.println("Did not detect movement.");
  }
  delay(1000);
}
