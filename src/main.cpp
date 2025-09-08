
#include <analog_out.h>

#include <avr/interrupt.h>
#include <util/delay.h>


Analog_out led(5);

int main()
{
 
  led.init(30);
  led.set(40);
  sei(); // enable interrupts

  while(1)
  {
    _delay_ms(1000);
    led.set(60);
  } 
}

ISR(TIMER1_COMPA_vect)
{
  // action to be done every 1 sec
  led.pin.set_hi();
}
ISR (TIMER1_COMPB_vect)
{
// action to be taken at the start of the off-cycle
  led.pin.set_lo(); 
}