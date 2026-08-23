#include <util/delay.h>

#define BARE_DDRB  (*(volatile unsigned char *)(0x37))
#define BARE_PORTB (*(volatile unsigned char *)(0x38))

int main(void) {
    BARE_DDRB = 0b00001000;

    while (1) {
        BARE_PORTB = 0b00001000;  // PB3 HIGH Led 1 
        _delay_ms(1500);

        BARE_PORTB = 0b00000000;  // PB3 LOW
        _delay_ms(500);

        BARE_PORTB = 0b00010000;  // PB4 HIGH Led 2 
        _delay_ms(1500);

        BARE_PORTB = 0b00000000;  // PB4 LOW
        _delay_ms(500);

        BARE_PORTB = 0b00100000;  // PB5 HIGH buzzer
        _delay_ms(500);

        BARE_PORTB = 0b00000000;  // PB5 LOW
        _delay_ms(500);

    }
}