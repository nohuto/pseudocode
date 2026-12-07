/*
 * XREFs of ZwDelayExecution
 * Callers:
 *     IovUnloadDrivers
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDelayExecution(BOOLEAN Alertable, PLARGE_INTEGER DelayInterval)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
