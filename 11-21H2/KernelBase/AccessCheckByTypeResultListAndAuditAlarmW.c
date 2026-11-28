/*
 * XREFs of AccessCheckByTypeResultListAndAuditAlarmW @ 0x1801416D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall AccessCheckByTypeResultListAndAuditAlarmW(
        LPCWSTR SubsystemName,
        LPVOID HandleId,
        LPCWSTR ObjectTypeName,
        LPCWSTR ObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID PrincipalSelfSid,
        DWORD DesiredAccess,
        AUDIT_EVENT_TYPE AuditType,
        DWORD Flags,
        POBJECT_TYPE_LIST ObjectTypeList,
        DWORD ObjectTypeListLength,
        PGENERIC_MAPPING GenericMapping,
        BOOL ObjectCreation,
        LPDWORD GrantedAccessList,
        LPDWORD AccessStatusList,
        LPBOOL pfGenerateOnClose)
{
  NTSTATUS *v19; // rbx
  __int64 v20; // rdi
  int v21; // eax
  ULONG v23; // eax
  BOOLEAN GenerateOnClose[8]; // [rsp+80h] [rbp-48h] BYREF
  _UNICODE_STRING ObjectNamea; // [rsp+88h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-30h] BYREF
  _UNICODE_STRING SubsystemNamea; // [rsp+A8h] [rbp-20h] BYREF

  GenerateOnClose[0] = 0;
  RtlInitUnicodeString(&SubsystemNamea, SubsystemName);
  RtlInitUnicodeString(&DestinationString, ObjectTypeName);
  RtlInitUnicodeString(&ObjectNamea, ObjectName);
  v19 = (NTSTATUS *)AccessStatusList;
  v20 = ObjectTypeListLength;
  v21 = NtAccessCheckByTypeResultListAndAuditAlarm(
          &SubsystemNamea,
          HandleId,
          &DestinationString,
          &ObjectNamea,
          SecurityDescriptor,
          PrincipalSelfSid,
          DesiredAccess,
          AuditType,
          Flags,
          ObjectTypeList,
          ObjectTypeListLength,
          GenericMapping,
          ObjectCreation,
          GrantedAccessList,
          (PNTSTATUS)AccessStatusList,
          GenerateOnClose);
  *pfGenerateOnClose = GenerateOnClose[0];
  if ( v21 >= 0 )
  {
    if ( ObjectTypeListLength )
    {
      do
      {
        if ( *v19 )
          v23 = RtlNtStatusToDosError(*v19);
        else
          v23 = 0;
        *v19++ = v23;
        --v20;
      }
      while ( v20 );
    }
    return 1;
  }
  else
  {
    BaseSetLastNTError(v21);
    return 0;
  }
}
