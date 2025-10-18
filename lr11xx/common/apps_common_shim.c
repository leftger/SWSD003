#include <stdint.h>
#include "apps_common.h"
#include "apps_common_shim.h"

// Include the stm32 and HAL gpio struct definitions used by the mapping
#include "stm32l4xx.h"
#include "smtc_hal_mcu_gpio_stm32l4.h"

// apps_common.c defines a static `context` symbol in the same C library. We
// reference it here so the shim can modify the nss pointer. This relies on
// linking apps_common_shim.c into the same object/library as apps_common.c.
extern lr11xx_hal_context_t context;

void apps_common_lr11xx_override_nss_by_port_pin(uint32_t port_idx, uint32_t pin_num)
{
    GPIO_TypeDef* port = NULL;
    switch (port_idx) {
        case 0: port = GPIOA; break;
        case 1: port = GPIOB; break;
        case 2: port = GPIOC; break;
        case 3: port = GPIOD; break;
        case 4: port = GPIOE; break;
        default: port = GPIOA; break;
    }

    static struct smtc_hal_mcu_gpio_cfg_s static_cfg;
    static_cfg.port = port;
    static_cfg.pin = (1U << pin_num);

    context.nss.cfg = (smtc_hal_mcu_gpio_cfg_t)&static_cfg;
}

void apps_common_lr11xx_override_irq_by_port_pin(uint32_t port_idx, uint32_t pin_num)
{
    GPIO_TypeDef* port = NULL;
    switch (port_idx) {
        case 0: port = GPIOA; break;
        case 1: port = GPIOB; break;
        case 2: port = GPIOC; break;
        case 3: port = GPIOD; break;
        case 4: port = GPIOE; break;
        default: port = GPIOA; break;
    }

    static struct smtc_hal_mcu_gpio_cfg_s static_cfg;
    static_cfg.port = port;
    static_cfg.pin = (1U << pin_num);

    context.irq.cfg = (smtc_hal_mcu_gpio_cfg_t)&static_cfg;
}

void apps_common_lr11xx_override_reset_by_port_pin(uint32_t port_idx, uint32_t pin_num)
{
    GPIO_TypeDef* port = NULL;
    switch (port_idx) {
        case 0: port = GPIOA; break;
        case 1: port = GPIOB; break;
        case 2: port = GPIOC; break;
        case 3: port = GPIOD; break;
        case 4: port = GPIOE; break;
        default: port = GPIOA; break;
    }

    static struct smtc_hal_mcu_gpio_cfg_s static_cfg;
    static_cfg.port = port;
    static_cfg.pin = (1U << pin_num);

    context.reset.cfg = (smtc_hal_mcu_gpio_cfg_t)&static_cfg;
}
