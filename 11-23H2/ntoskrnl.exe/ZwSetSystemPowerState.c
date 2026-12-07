/*
 * XREFs of ZwSetSystemPowerState
 * Callers:
 *     PopIssueActionRequest
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetSystemPowerState(POWER_ACTION SystemAction, SYSTEM_POWER_STATE LightestSystemState, ULONG Flags)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
