/*
 * XREFs of HvipApertureAmdVmcall @ 0x1C0037AE0
 * Callers:
 *     HviFillMemory @ 0x1C00727F4 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
