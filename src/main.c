#include <zephyr/kernel.h>
#include <zephyr/sys/printk.h>
#include <zephyr/device.h>
#include <zephyr/drivers/pwm.h>

int main(void)
{
	while(1)
	{
		printk("mainloop\n");
		k_sleep(K_SECONDS(1));
	}
	return 0;
}
