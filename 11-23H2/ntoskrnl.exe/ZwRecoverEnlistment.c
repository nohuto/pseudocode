/*
 * XREFs of ZwRecoverEnlistment
 * Callers:
 *     CmpRecoverEnlistment
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwRecoverEnlistment(HANDLE EnlistmentHandle, PVOID EnlistmentKey)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
