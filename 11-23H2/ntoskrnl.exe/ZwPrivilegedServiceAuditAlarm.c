/*
 * XREFs of ZwPrivilegedServiceAuditAlarm
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwPrivilegedServiceAuditAlarm(
        PCUNICODE_STRING SubsystemName,
        PCUNICODE_STRING ServiceName,
        HANDLE ClientToken,
        PPRIVILEGE_SET Privileges,
        BOOLEAN AccessGranted)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
