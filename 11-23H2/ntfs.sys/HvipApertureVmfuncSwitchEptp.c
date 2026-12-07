/*
 * XREFs of HvipApertureVmfuncSwitchEptp
 * Callers:
 *     HviFillMemory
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
