/*
 * XREFs of ?CheckInitialSessions@@YAJXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckInitialSessions(__int64 a1)
{
  unsigned __int32 v1; // ebx
  NTSTATUS v2; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-59h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-49h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+70h] [rbp-19h] BYREF
  __int64 v7; // [rsp+A8h] [rbp+1Fh]
  int v8; // [rsp+B0h] [rbp+27h]
  __int64 v9; // [rsp+B8h] [rbp+2Fh]
  __int64 v10; // [rsp+C0h] [rbp+37h]
  int v11; // [rsp+C8h] [rbp+3Fh]
  __int64 v12; // [rsp+D0h] [rbp+47h]
  int v13; // [rsp+D8h] [rbp+4Fh]
  int v14; // [rsp+F0h] [rbp+67h] BYREF
  HANDLE EventHandle; // [rsp+F8h] [rbp+6Fh] BYREF

  v1 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  EventHandle = 0LL;
  if ( *(_DWORD *)SGDGetUserSessionState(a1) != gServiceSessionId )
  {
    gbNonServiceSession = 1;
    QueryTable.Name = L"NumberOfInitialSessions";
    v14 = 0;
    QueryTable.EntryContext = &v14;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Flags = 292;
    QueryTable.DefaultType = 0x4000000;
    QueryTable.DefaultData = 0LL;
    QueryTable.DefaultLength = 4;
    v7 = 0LL;
    v8 = 0;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0;
    v12 = 0LL;
    v13 = 0;
    if ( RtlQueryRegistryValues(
           0,
           L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager",
           &QueryTable,
           0LL,
           0LL) < 0
      || v14 != 1 )
    {
      RtlInitUnicodeString(&DestinationString, L"\\UniqueInteractiveSessionIdEvent");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v2 = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
      v1 = v2;
      if ( v2 >= 0 )
      {
        gbFirstInteractiveSession = 1;
      }
      else if ( v2 == STATUS_OBJECT_NAME_COLLISION )
      {
        gbFirstInteractiveSession = 0;
      }
    }
  }
  return v1;
}
