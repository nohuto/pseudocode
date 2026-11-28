/*
 * XREFs of OpenMutexW @ 0x18007CA10
 * Callers:
 *     sub_1800E8BC8 @ 0x1800E8BC8 (sub_1800E8BC8.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     BaseGetNamedObjectDirectory @ 0x180044FA0 (BaseGetNamedObjectDirectory.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

HANDLE __stdcall OpenMutexW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  int NamedObjectDirectory; // eax
  NTSTATUS v6; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  void *v10; // [rsp+80h] [rbp+20h] BYREF
  HANDLE MutantHandle; // [rsp+88h] [rbp+28h] BYREF

  if ( !lpName )
  {
    v6 = -1073741811;
    goto LABEL_7;
  }
  RtlInitUnicodeString(&DestinationString, lpName);
  NamedObjectDirectory = BaseGetNamedObjectDirectory(&v10);
  if ( NamedObjectDirectory < 0 )
    goto LABEL_6;
  ObjectAttributes.RootDirectory = v10;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = bInheritHandle ? 2 : 0;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( qword_180384E58 )
    qword_180384E58(&ObjectAttributes);
  NamedObjectDirectory = NtOpenMutant(&MutantHandle, dwDesiredAccess, &ObjectAttributes);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_6:
    v6 = NamedObjectDirectory;
LABEL_7:
    sub_18002BF60(v6);
    return 0LL;
  }
  return MutantHandle;
}
