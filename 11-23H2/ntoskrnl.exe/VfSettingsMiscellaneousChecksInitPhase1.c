/*
 * XREFs of VfSettingsMiscellaneousChecksInitPhase1
 * Callers:
 *     VfInitSystemNoRebootNeeded
 *     ViInitSystemPhase1
 * Callees:
 *     ViSettingsEnableKernelHandleChecking
 */

__int64 VfSettingsMiscellaneousChecksInitPhase1()
{
  __int64 result; // rax

  if ( (MmVerifierData & 0x800) != 0 && (VfRuleClasses & 0x400000) == 0 )
  {
    return ViSettingsEnableKernelHandleChecking(1);
  }
  return result;
}
