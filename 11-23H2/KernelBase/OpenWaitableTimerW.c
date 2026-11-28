/*
 * XREFs of OpenWaitableTimerW @ 0x180171F50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x180044E90 (BaseGetNamedObjectDirectory.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

HANDLE __stdcall OpenWaitableTimerW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpTimerName)
{
  NTSTATUS v5; // ecx
  int NamedObjectDirectory; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  void *v10; // [rsp+80h] [rbp+20h] BYREF
  HANDLE TimerHandle; // [rsp+88h] [rbp+28h] BYREF

  if ( !lpTimerName )
  {
    v5 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v5);
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, lpTimerName);
  NamedObjectDirectory = BaseGetNamedObjectDirectory(&v10);
  if ( NamedObjectDirectory < 0 )
    goto LABEL_5;
  ObjectAttributes.RootDirectory = v10;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = bInheritHandle ? 2 : 0;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
    pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
  NamedObjectDirectory = NtOpenTimer(&TimerHandle, dwDesiredAccess, &ObjectAttributes);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_5:
    v5 = NamedObjectDirectory;
    goto LABEL_3;
  }
  return TimerHandle;
}
