/*
 * XREFs of HvipApertureIntelVmcall @ 0x1C0037AD0
 * Callers:
 *     HviFillMemory @ 0x1C00727F4 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
