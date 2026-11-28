/*
 * XREFs of ObjectDeleteAuditAlarmW @ 0x1801755A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall ObjectDeleteAuditAlarmW(LPCWSTR SubsystemName, LPVOID HandleId, BOOL GenerateOnClose)
{
  BOOLEAN v4; // bl
  int v5; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v4 = GenerateOnClose;
  RtlInitUnicodeString(&DestinationString, SubsystemName);
  v5 = NtDeleteObjectAuditAlarm(&DestinationString, HandleId, v4);
  if ( v5 >= 0 )
    return 1;
  sub_18002BF60(v5);
  return 0;
}
