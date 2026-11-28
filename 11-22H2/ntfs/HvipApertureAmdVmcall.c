/*
 * XREFs of HvipApertureAmdVmcall @ 0x1C0037A80
 * Callers:
 *     HviFillMemory @ 0x1C00727B4 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
