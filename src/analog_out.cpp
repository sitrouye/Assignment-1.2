#include <analog_out.h>



Analog_out::Analog_out(int pin_number)
    :  timer(), pin(pin_number)
{
    
    pin.init();
    



}

void Analog_out::init(int period_ms){

    timer.init(period_ms, 100);


}

void Analog_out::set(int duty_cycle){
    timer.set_duty_cycle(duty_cycle);
    
}