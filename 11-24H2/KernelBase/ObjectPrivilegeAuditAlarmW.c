/*
 * XREFs of ObjectPrivilegeAuditAlarmW @ 0x180182300
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall ObjectPrivilegeAuditAlarmW(
        LPCWSTR SubsystemName,
        LPVOID HandleId,
        HANDLE ClientToken,
        DWORD DesiredAccess,
        PPRIVILEGE_SET Privileges,
        BOOL AccessGranted)
{
  int v9; // eax
  _UNICODE_STRING SubsystemNamea; // [rsp+30h] [rbp-18h] BYREF

  SubsystemNamea = 0LL;
  RtlInitUnicodeString(&SubsystemNamea, SubsystemName);
  v9 = NtPrivilegeObjectAuditAlarm(&SubsystemNamea, HandleId, ClientToken, DesiredAccess, Privileges, AccessGranted);
  if ( v9 >= 0 )
    return 1;
  BaseSetLastNTError(v9);
  return 0;
}
