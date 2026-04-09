#include "USB.h"
#include "USBHIDKeyboard.h"

USBHIDKeyboard Keyboard;

// Verde, Rojo, Amarillo, Azul, Naranja, Rasgueo abajo, Rasgueo arriba, Intro
const int pins[9] = {15, 16, 17, 18, 8, 38, 39, 40, 41};

// Keys: 1–5, Down Arrow, Up Arrow, Enter
const uint8_t keys[9] = {
  '1', '2', '3', '4', '5',
  KEY_DOWN_ARROW,
  KEY_UP_ARROW,
  '6',
  KEY_RETURN
};

bool lastState[9] = {HIGH, HIGH, HIGH, HIGH, HIGH, HIGH, HIGH, HIGH, HIGH};

void setup() {
  for (int i = 0; i < 9; i++) {
    pinMode(pins[i], INPUT_PULLUP);
  }

  USB.begin();       // Start USB first
  Keyboard.begin();  //  Then keyboard
  delay(3000);
}

void loop() {
  for (int i = 0; i < 9; i++) {
    int reading = digitalRead(pins[i]);

    if (reading != lastState[i]) {
      if (reading == LOW) {
        Keyboard.press(keys[i]);
      } else {
        Keyboard.release(keys[i]);
      }
      lastState[i] = reading;
    }
  }

  delay(5);
}