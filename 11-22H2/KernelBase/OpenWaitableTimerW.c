/*
 * XREFs of OpenWaitableTimerW @ 0x1801795A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     BaseGetNamedObjectDirectory @ 0x180044FA0 (BaseGetNamedObjectDirectory.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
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
    sub_18002BF60(v5);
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
  if ( qword_180384E58 )
    qword_180384E58(&ObjectAttributes);
  NamedObjectDirectory = NtOpenTimer(&TimerHandle, dwDesiredAccess, &ObjectAttributes);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_5:
    v5 = NamedObjectDirectory;
    goto LABEL_3;
  }
  return TimerHandle;
}
