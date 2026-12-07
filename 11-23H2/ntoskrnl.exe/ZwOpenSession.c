/*
 * XREFs of ZwOpenSession
 * Callers:
 *     PnpInitializeNotifyEntry
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenSession(PHANDLE SessionHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
