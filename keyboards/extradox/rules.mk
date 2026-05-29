# MCU name
MCU = atmega32u4

# project specific files
VPATH += drivers/gpio
SRC += matrix.c pca9555.c
QUANTUM_LIB_SRC += i2c_master.c

# Disable unsupported hardware
AUDIO_SUPPORTED = no
BACKLIGHT_SUPPORTED = no
