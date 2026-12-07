/*
 * XREFs of InitializeMediaChange
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall InitializeMediaChange(HANDLE Handle)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // ebx
  NTSTATUS v6; // ebx
  struct _FAST_MUTEX *v7; // rax
  ULONG ResultLength; // [rsp+38h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-31h] BYREF
  PVOID Object; // [rsp+48h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-11h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+90h] [rbp+1Fh] BYREF
  int v15; // [rsp+94h] [rbp+23h]
  unsigned int v16; // [rsp+9Ch] [rbp+2Bh]

  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  ResultLength = 0;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"MaxOpenAttempts");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x28u,
           &ResultLength) >= 0
      && v15 == 4 )
    {
      gdwMaxRetries = v16;
    }
    ZwClose(KeyHandle);
  }
  v5 = gdwMaxRetries;
  *(_DWORD *)(SGDGetUserSessionState(v3, v2, v4) + 520) = v5;
  if ( gProtocolType )
  {
    return 0;
  }
  else
  {
    qword_1C0364788 = (__int64)&gCDROMNotifyList;
    gCDROMNotifyList.Flink = &gCDROMNotifyList;
    Object = 0LL;
    qword_1C0364778 = (__int64)&gMediaChangeList;
    gMediaChangeList.Flink = &gMediaChangeList;
    v6 = ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    gpEventMediaChange = Object;
    if ( v6 >= 0 )
    {
      v7 = (struct _FAST_MUTEX *)Win32AllocPoolNonPagedZInit(56LL, 1886417749LL);
      gMediaChangeMutex = v7;
      if ( v7 )
      {
        v7->Owner = 0LL;
        v7->Count = 1;
        v7->Contention = 0;
        KeInitializeEvent(&v7->Event, SynchronizationEvent, 0);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return (unsigned int)v6;
}
