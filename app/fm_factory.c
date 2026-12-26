/* SPDX-License-Identifier: GPL-3.0-only WITH GPL-3.0-linking-exception */
#include "fm_patch.h"

/* Heavy Hands has drum tracks only, so it carries one DX7 voice instead of the
 * bank of 128: PIANO 2 of the original V15 bank, for a project from another
 * firmware that still has a DX7 track. Source and license: THIRD_PARTY.md
 * (FM-1_015.fwsc). This frees 10 KB of Flash and 16 KB of SRAM. */
static const FM1_DSP_DATA uint8_t factory_voice[128] = {
    99,44,59,50,99,96,0,0,0,0,0,0,12,24,78,30,10,99,44,59,50,99,96,0,
    0,0,0,0,0,59,24,92,8,10,99,54,71,55,99,94,0,0,0,0,9,0,91,28,
    99,5,59,89,54,37,40,99,96,0,0,0,0,0,0,51,16,99,4,0,99,54,37,39,
    99,96,0,0,0,0,6,0,65,28,99,4,0,89,54,37,39,99,96,0,0,0,0,0,
    0,41,8,99,2,0,99,99,99,99,50,50,50,50,4,15,35,0,0,0,49,24,80,73,
    65,78,79,32,50,32,32,32,
};
FM1_DSP_CODE const uint8_t *groove_fm_factory_raw(unsigned program)
{
    (void)program;
    return factory_voice;
}
FM1_DSP_CODE void groove_fm_factory(uint8_t p[156], unsigned program)
{
    groove_fm_unpack(p,groove_fm_factory_raw(program));
}
