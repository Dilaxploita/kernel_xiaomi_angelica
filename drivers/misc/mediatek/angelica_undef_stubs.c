#include <linux/kernel.h>
#include <linux/types.h>

bool ps_send_touch_event_probe = false;
int (*tp_ps_send_touch_event)(int32_t data) = NULL;

int soc_aux_init_only_sia81xx(void *pdev, void *card) { return 0; }
int sipa_multi_channel_power_off(uint8_t pa_idx) { return 0; }
int sipa_multi_channel_power_on_and_set_scene(uint32_t scene, uint8_t pa_idx) { return 0; }
void set_lct_tp_proximity_switch_status(bool en) { }
void ccu_get_timestamp(uint32_t *low, uint32_t *high) {
    if (low) *low = 0;
    if (high) *high = 0;
}
