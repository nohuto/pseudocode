/*
 * XREFs of HvipApertureAmdVmcall
 * Callers:
 *     HviFillMemory
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
