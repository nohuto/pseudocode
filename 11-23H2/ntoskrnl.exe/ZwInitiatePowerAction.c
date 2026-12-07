/*
 * XREFs of ZwInitiatePowerAction
 * Callers:
 *     PoShutdownBugCheck
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwInitiatePowerAction(
        POWER_ACTION SystemAction,
        SYSTEM_POWER_STATE LightestSystemState,
        ULONG Flags,
        BOOLEAN Asynchronous)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
