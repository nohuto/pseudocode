/*
 * XREFs of ObjectOpenAuditAlarmW @ 0x1800F45F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall ObjectOpenAuditAlarmW(
        LPCWSTR SubsystemName,
        LPVOID HandleId,
        LPWSTR ObjectTypeName,
        LPWSTR ObjectName,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        HANDLE ClientToken,
        DWORD DesiredAccess,
        DWORD GrantedAccess,
        PPRIVILEGE_SET Privileges,
        BOOL ObjectCreation,
        BOOL AccessGranted,
        LPBOOL GenerateOnClose)
{
  int v14; // eax
  _UNICODE_STRING ObjectNamea; // [rsp+68h] [rbp-19h] BYREF
  _UNICODE_STRING ObjectTypeNamea; // [rsp+78h] [rbp-9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp+7h] BYREF
  LPVOID HandleIda; // [rsp+B0h] [rbp+2Fh] BYREF

  HandleIda = HandleId;
  DestinationString = 0LL;
  ObjectTypeNamea = 0LL;
  ObjectNamea = 0LL;
  RtlInitUnicodeString(&DestinationString, SubsystemName);
  RtlInitUnicodeString(&ObjectTypeNamea, ObjectTypeName);
  RtlInitUnicodeString(&ObjectNamea, ObjectName);
  v14 = NtOpenObjectAuditAlarm(
          &DestinationString,
          &HandleIda,
          &ObjectTypeNamea,
          &ObjectNamea,
          pSecurityDescriptor,
          ClientToken,
          DesiredAccess,
          GrantedAccess,
          Privileges,
          ObjectCreation,
          AccessGranted,
          (PBOOLEAN)GenerateOnClose);
  if ( v14 >= 0 )
    return 1;
  BaseSetLastNTError(v14);
  return 0;
}
