#ifndef APPS_COMMON_SHIM_H
#define APPS_COMMON_SHIM_H

#include <stdint.h>

// Provide a way for Rust to override the NSS pin configuration used by apps_common
// port_idx: 0 => GPIOA, 1 => GPIOB, 2 => GPIOC, ...
// pin_num: 0..15 (corresponding to LL_GPIO_PIN_0 .. LL_GPIO_PIN_15)
void apps_common_lr11xx_override_nss_by_port_pin(uint32_t port_idx, uint32_t pin_num);
// Override IRQ pin (port_idx, pin_num)
void apps_common_lr11xx_override_irq_by_port_pin(uint32_t port_idx, uint32_t pin_num);
// Override RESET pin (port_idx, pin_num)
void apps_common_lr11xx_override_reset_by_port_pin(uint32_t port_idx, uint32_t pin_num);

#endif // APPS_COMMON_SHIM_H
