/*
 * XREFs of HvipApertureIntelVmcall @ 0x1C0037A70
 * Callers:
 *     HviFillMemory @ 0x1C00727B4 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
