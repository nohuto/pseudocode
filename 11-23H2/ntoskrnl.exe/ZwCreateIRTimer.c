/*
 * XREFs of ZwCreateIRTimer
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateIRTimer(PHANDLE TimerHandle, PULONG TimerId, ACCESS_MASK DesiredAccess)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
