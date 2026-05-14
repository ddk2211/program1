#include "sys.h"
#include "uart1.h"
#include "delay.h"
#include "led.h"
#include "motor.h"

int main(void)
{
    HAL_Init();                         /* 初始化HAL库 */
    stm32_clock_init(RCC_PLL_MUL9); /* 设置时钟, 72Mhz */
    ledini();
    uart1_init(115200);
    led1_off();
    led2_off();
    printf("hello world\r\n");
    motor_init();
    while(1)
    { 
      motor_go_forward();
      delay_ms(1000);
       motor_go_back();
       delay_ms(1000);
        motor_go_right();
        delay_ms(1000);
        motor_go_left();
        delay_ms(1000);
    }
}

