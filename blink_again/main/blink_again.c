#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "driver/gpio.h"
#include "freertos/task.h"

static const gpio_num_t BLINK_GPIO = GPIO_NUM_33;
static const uint32_t BLINK_PERIOD = 1000;

void app_main(void)
{
    uint8_t LED_STATE = 0;
    gpio_reset_pin(BLINK_GPIO);
    gpio_set_direction(BLINK_GPIO, GPIO_MODE_OUTPUT);
    int num = 3;
    while (num) {
        gpio_set_level(BLINK_GPIO, LED_STATE);
        LED_STATE = !LED_STATE;
        vTaskDelay(BLINK_PERIOD / portTICK_PERIOD_MS);
        if (LED_STATE==1) {
            num--;
        }
    }
    gpio_set_level(BLINK_GPIO, 1);
}
