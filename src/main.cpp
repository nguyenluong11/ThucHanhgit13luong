#include <Arduino.h>
#define LED_PIN 9
#define SENSOR_PIN A0
int threshold = 150;

void setup() {
    pinMode(LED_PIN, OUTPUT);
    pinMode(SENSOR_PIN, INPUT);
}

void loop() {
    int value = analogRead(SENSOR_PIN);
    if (value > threshold)
        digitalWrite(LED_PIN, LOW);
}
