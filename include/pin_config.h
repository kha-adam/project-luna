#ifndef PIN_CONFIG_H
#define PIN_CONFIG_H

#include <stdint.h>

// ============================================================================
// ASTRE LOON BLD - RASPBERRY PI PICO 2 (RP2350) HARDWARE PIN CONFIGURATION
// ============================================================================
// Target Board : Raspberry Pi Pico 2 (RP2350, non-W)
// Logic Level  : 3.3V
// Note         : All GPIO numbers refer to RP2350 GPx numbers (not physical pin #).
// ============================================================================

// --- UART0: Planète Sciences KIWI Live Telemetry ---
#define UART_KIWI_ID            uart0
#define UART_KIWI_BAUD          1200    // Update once Planète Sciences confirms exact baud rate
#define PIN_KIWI_TX             0       // Physical Pin 1 -> Connects to KIWI RX
#define PIN_KIWI_RX             1       // Physical Pin 2 -> Connects to KIWI TX (optional)

// --- 1-Wire (PIO): Internal Nacelle Temperature Probe (DS18B20) ---
// Hardware Requirement: External 4.7 kOhm pull-up resistor to 3.3V (Physical Pin 36)
#define PIN_DS18B20_DATA        2       // Physical Pin 4

// --- I2C0: External Science Sensors (Shared Bus) ---
// Hardware Requirement: 4.7 kOhm pull-up resistors on SDA & SCL to 3.3V
#define I2C_SCIENCE_ID          i2c0
#define I2C_SCIENCE_FREQ_HZ     100000  // 100 kHz Standard Mode (safer over long cold leads)
#define PIN_I2C0_SDA            4       // Physical Pin 6
#define PIN_I2C0_SCL            5       // Physical Pin 7

// I2C0 7-Bit Device Addresses
#define ADDR_MS5607_PRESSURE    0x76    // Barometric Altimeter (0x77 if CSB pin pulled low)
#define ADDR_TMP117_EXT_TEMP    0x48    // External Air Temperature (0x48-0x4B via ADD0 pin)
#define ADDR_AS7331_UV          0x74    // UV-A/B/C Spectral Sensor (0x74-0x77 via A0/A1 pins)

// --- UART1: Raspberry Pi Zero 2 W (RF Spectrum Co-Processor) ---
#define UART_RPI_RF_ID          uart1
#define UART_RPI_RF_BAUD        115200
#define PIN_RPI_RF_TX           8       // Physical Pin 11 -> Connects to Pi Zero GPIO15 (RX)
#define PIN_RPI_RF_RX           9       // Physical Pin 12 -> Connects to Pi Zero GPIO14 (TX)

// --- GPIO Interrupt: Cosmic Radiation Counter (CAJOE RadiationD-v1.1) ---
#define PIN_GEIGER_IRQ          14      // Physical Pin 19 -> Rising-edge hardware interrupt

// --- GPIO Outputs: Dual RunCam Thumb Pro Triggers ---
#define PIN_RUNCAM_HORIZON      15      // Physical Pin 20 -> Horizon 4K camera trigger
#define PIN_RUNCAM_SKY          20      // Physical Pin 26 -> Upward Sky 4K camera trigger

// --- SPI0: Industrial MicroSD Card Data Logger ---
#define SPI_SD_ID               spi0
#define SPI_SD_FREQ_HZ          10000000 // 10 MHz conservative SPI clock for cold reliability
#define PIN_SD_MISO             16      // Physical Pin 21 (SPI0 RX)
#define PIN_SD_CS               17      // Physical Pin 22 (Chip Select - Active Low)
#define PIN_SD_SCK              18      // Physical Pin 24 (SPI0 SCK)
#define PIN_SD_MOSI             19      // Physical Pin 25 (SPI0 TX)

// --- System Health & Power Monitoring ---
#define PIN_STATUS_LED          25      // Internal Pico 2 onboard LED
#define PIN_BATTERY_ADC         28      // Physical Pin 34 (ADC2) -> Max 3.3V via resistor divider
#define ADC_BATTERY_CHANNEL     2

// --- Reserved / Unused Spare GPIOs ---
// Available for expansion: GP3, GP6, GP7, GP10, GP11, GP12, GP13, GP21, GP22, GP26, GP27
// Do NOT use GP23, GP24, GP29 (reserved internally for RP2350 power/VSYS sensing)

#endif // PIN_CONFIG_H
