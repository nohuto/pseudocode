/*
 * XREFs of ZwCreateTimer
 * Callers:
 *     DbgkpWerInitializeDeferredLiveDump
 *     DifZwCreateTimerWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwCreateTimer(
        PHANDLE TimerHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        TIMER_TYPE TimerType)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
