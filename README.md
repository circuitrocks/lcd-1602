# LCD 1602 — 16x2 character LCD (HD44780)

Sample sketch for the **[1602 Character LCD with Backlight](https://circuit.rocks/products/lcd-1602-yellow-screen-with-backlight-16x2)**, sold by [Circuitrocks](https://circuit.rocks/).

This example displays a title and a live counter on a standard 16x2 character LCD, using the built-in Arduino `LiquidCrystal` library in 4-bit parallel mode. **No external library required.**

## What you need

- 1x 16x2 character LCD (HD44780-compatible — yellow, green, or blue backlight)
- 1x Arduino Uno (or compatible)
- 1x 10 kΩ potentiometer (for contrast)
- 1x 220 Ω resistor (for backlight, optional but recommended)
- Lots of jumper wires (6 control + 4 data + power + contrast)
- 1x breadboard (recommended — the wiring gets messy)

## Wiring

| LCD pin (label)  | Connect to                                       |
|------------------|--------------------------------------------------|
| 1  VSS           | GND                                              |
| 2  VDD           | 5V                                               |
| 3  V0  (contrast)| 10 kΩ pot wiper (pot ends to 5V and GND)         |
| 4  RS            | Arduino D12                                      |
| 5  RW            | GND (write mode only)                            |
| 6  E             | Arduino D11                                      |
| 7  D0            | (not used in 4-bit mode)                         |
| 8  D1            | (not used)                                       |
| 9  D2            | (not used)                                       |
| 10 D3            | (not used)                                       |
| 11 D4            | Arduino D5                                       |
| 12 D5            | Arduino D4                                       |
| 13 D6            | Arduino D3                                       |
| 14 D7            | Arduino D2                                       |
| 15 A  (backlight+)| 5V through 220 Ω resistor                       |
| 16 K  (backlight–)| GND                                             |

> **Contrast is critical.** The 10 kΩ pot on V0 sets the contrast. Without it (or with it wired wrong), the screen shows nothing or a solid row of blocks. Turn the pot slowly until characters appear.

## How to use

1. Wire everything per the table.
2. Open `lcd-1602.ino` in the Arduino IDE.
3. Select **Tools → Board → Arduino Uno** and the correct COM port.
4. Click **Upload**.
5. Adjust the contrast pot until you see "Circuitrocks / LCD ready." Then the counter starts.

## I2C version?

If your LCD has a small daughter board on the back labelled "I2C LCD" or "LCM1602 IIC", **this sketch won't work** — you've got the I2C backpack version which uses a different library (`LiquidCrystal_I2C`). With the backpack, wiring drops to just 4 wires (VCC, GND, SDA, SCL).

The bare 1602 (no backpack) is what this sketch targets — uses 6 control wires plus the contrast pot.

## Datasheet

[LCD 1602 datasheet & pinout (docs.circuit.rocks)](https://docs.circuit.rocks/displays/lcd-1602/)

## Troubleshooting

- **Backlight on, no characters / solid row of blocks** — contrast is wrong. Adjust the 10 kΩ pot. If it doesn't help, the V0 pin isn't wired to the pot wiper.
- **Backlight off** — check pin 15 (A) and pin 16 (K). Some clones have them swapped. Without the backlight you can usually still see characters in bright ambient light.
- **Garbled characters** — check the data line order. `LiquidCrystal lcd(rs, enable, d4, d5, d6, d7)` — the order matters and is easy to mis-wire.
- **Nothing on the display after upload** — the most common cause is forgetting the pot. The chip works, but without contrast voltage you see nothing.

## License

MIT — see [LICENSE](LICENSE).

## Got stuck?

Drop by [circuit.rocks](https://circuit.rocks/) — happy to help our customers get their modules working.
