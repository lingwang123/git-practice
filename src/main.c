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

/* 新增：简单延时，空转实现 */
void delay(volatile uint32_t n) {
    while (n--) { }
}

int main(void) {
    while (1) {
        led_on();
        delay(300000);
        led_off();
        delay(200000);
    }
    return 0;
}