#include <Arduino.h>
#include <esp32-hal-ledc.h>

#define PWM_PIN 23
#define PWM_CHANNEL 0

void setup() {
    ledcSetup(PWM_CHANNEL, 100, 8);
    ledcAttachPin(PWM_PIN, PWM_CHANNEL);
}

void loop() {
    ledcWrite(PWM_CHANNEL, 255);
    delay(5000);

    ledcWrite(PWM_CHANNEL, 0);
    delay(1000);
}