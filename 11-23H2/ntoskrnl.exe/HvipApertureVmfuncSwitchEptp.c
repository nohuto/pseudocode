/*
 * XREFs of HvipApertureVmfuncSwitchEptp
 * Callers:
 *     HviEnterKernelAperture
 *     HviLeaveKernelAperture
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
