/*
 * XREFs of HvipApertureAmdVmcall @ 0x1C0038440
 * Callers:
 *     HviFillMemory @ 0x1C006FA44 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
