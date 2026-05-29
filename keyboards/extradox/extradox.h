// Copyright 2022 Philippe Daouadi (@blastrock)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#include "quantum.h"
#include "action_layer.h"
#include "pca9555.h"
#include <stdint.h>
#include <stdbool.h>

// I2C aliases and register addresses
#define I2C_ADDR 0b0100000
#define I2C_ADDR_WRITE ((I2C_ADDR << 1) | I2C_WRITE)
#define I2C_ADDR_READ ((I2C_ADDR << 1) | I2C_READ)
#define IODIRA 0x00 // i/o direction register
#define IODIRB 0x01
#define GPPUA 0x0C // GPIO pull-up resistor register
#define GPPUB 0x0D
#define GPIOA 0x12 // general purpose i/o port register (write modifies OLAT)
#define GPIOB 0x13
#define OLATA 0x14 // output latch register
#define OLATB 0x15

extern bool pca9555_status;
#define ERGOPLUS_I2C_TIMEOUT 100

bool init_pca9555(void);

static inline void extradox_right_led_1(bool on) {
    gpio_write_pin(D2, on);
}
static inline void extradox_right_led_2(bool on) {
    gpio_write_pin(D3, on);
}
static inline void extradox_right_led_3(bool on) {
    gpio_write_pin(E6, on);
}

void extradox_blink_all_leds(void);
