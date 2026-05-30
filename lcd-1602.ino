/*
 * 16x2 Character LCD (HD44780) Demo
 * ----------------------------------
 * Displays a static title on row 0 and a live counter on row 1.
 * Uses the built-in Arduino LiquidCrystal library (4-bit parallel mode).
 *
 * Target board: Arduino Uno (or any 5V Arduino)
 * Wiring (LCD pin -> Arduino):
 *   LCD  1 VSS  -> GND
 *   LCD  2 VDD  -> 5V
 *   LCD  3 V0   -> 10k potentiometer wiper (pot ends to 5V and GND) — CONTRAST
 *   LCD  4 RS   -> Arduino D12
 *   LCD  5 RW   -> GND  (write mode only)
 *   LCD  6 E    -> Arduino D11
 *   LCD 11 D4   -> Arduino D5
 *   LCD 12 D5   -> Arduino D4
 *   LCD 13 D6   -> Arduino D3
 *   LCD 14 D7   -> Arduino D2
 *   LCD 15 A    -> 5V through a 220 Ohm resistor  (backlight anode)
 *   LCD 16 K    -> GND                            (backlight cathode)
 *
 * Without the 10k contrast pot wired correctly, the display looks blank or
 * all-on with no readable characters — this is the #1 cause of "my LCD
 * doesn't work" reports.
 *
 * (c) 2026 Circuitrocks. Released under the MIT License.
 * https://github.com/circuitrocks
 */

#include <LiquidCrystal.h>

// LiquidCrystal(rs, enable, d4, d5, d6, d7)
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void setup() {
  lcd.begin(16, 2);          // 16 columns, 2 rows
  lcd.setCursor(0, 0);
  lcd.print("Circuitrocks");
  lcd.setCursor(0, 1);
  lcd.print("LCD ready.");
  delay(1500);
}

void loop() {
  static uint32_t counter = 0;

  lcd.setCursor(0, 0);
  lcd.print("Counter:");
  lcd.setCursor(0, 1);
  lcd.print(counter);
  lcd.print("        ");    // pad to clear leftover digits when count shrinks

  counter++;
  delay(200);
}
