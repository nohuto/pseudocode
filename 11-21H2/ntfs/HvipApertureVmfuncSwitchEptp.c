/*
 * XREFs of HvipApertureVmfuncSwitchEptp @ 0x1C0038420
 * Callers:
 *     HviFillMemory @ 0x1C006FA44 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

__int64 HvipApertureVmfuncSwitchEptp()
{
  __int64 result; // rax

  result = 0LL;
  __asm { vmfunc }
  return result;
}
