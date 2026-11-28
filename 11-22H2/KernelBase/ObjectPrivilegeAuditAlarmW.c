/*
 * XREFs of ObjectPrivilegeAuditAlarmW @ 0x180175610
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, SubsystemName);
  v9 = NtPrivilegeObjectAuditAlarm(&DestinationString, HandleId, ClientToken, DesiredAccess, Privileges, AccessGranted);
  if ( v9 >= 0 )
    return 1;
  sub_18002BF60(v9);
  return 0;
}
