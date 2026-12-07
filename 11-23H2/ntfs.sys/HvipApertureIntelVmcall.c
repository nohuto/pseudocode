/*
 * XREFs of HvipApertureIntelVmcall
 * Callers:
 *     HviFillMemory
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
