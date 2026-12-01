#include <stdint.h>

/* 点亮 PA5 上的 LED（练习用，未编译） */
void led_on(void) {
    volatile uint32_t *odr = (uint32_t *)0x40020014;
    *odr |= (1u << 5);
}

void led_off(void) {
    volatile uint32_t *odr = (uint32_t *)0x40020014;
    *odr &= ~(1u << 5);
}

int main(void) {
    led_on();
    while (1) { }
    return 0;
}