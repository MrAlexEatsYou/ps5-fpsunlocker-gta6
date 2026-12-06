/* force120_host.h -- Built-in HDMI 120 Hz GOT hook installer & result waiter. */
#ifndef FORCE120_HOST_H
#define FORCE120_HOST_H

#include <stdint.h>

int      install_force120hz(uint32_t pid, uint64_t base, int *frozen, int *already);
uint32_t wait_force120hz_result(uint32_t pid, uint64_t base);
/* Force sceVideoOutSetFlipRate(..., 0) so presentation is unlocked up to the
 * refresh (VRR) instead of a fixed divider. Idempotent. */
int      install_flip_rate_unlock(uint32_t pid, uint64_t base, int *already);
int      remove_flip_rate_unlock(uint32_t pid, uint64_t base);

#endif /* FORCE120_HOST_H */
