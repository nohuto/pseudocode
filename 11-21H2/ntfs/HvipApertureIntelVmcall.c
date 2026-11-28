/*
 * XREFs of HvipApertureIntelVmcall @ 0x1C0038430
 * Callers:
 *     HviFillMemory @ 0x1C006FA44 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
