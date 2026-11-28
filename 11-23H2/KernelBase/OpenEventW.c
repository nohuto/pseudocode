/*
 * XREFs of OpenEventW @ 0x180044CF0
 * Callers:
 *     OpenEventA @ 0x180043B10 (OpenEventA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x180044E90 (BaseGetNamedObjectDirectory.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

HANDLE __stdcall OpenEventW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  NTSTATUS NamedObjectDirectory; // eax
  NTSTATUS v7; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  void *v10; // [rsp+80h] [rbp+20h] BYREF
  HANDLE EventHandle; // [rsp+88h] [rbp+28h] BYREF

  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v10);
    if ( NamedObjectDirectory >= 0 )
    {
      ObjectAttributes.RootDirectory = v10;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = bInheritHandle ? 2 : 0;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
      NamedObjectDirectory = NtOpenEvent(&EventHandle, dwDesiredAccess, &ObjectAttributes);
      if ( NamedObjectDirectory >= 0 )
        return EventHandle;
    }
    v7 = NamedObjectDirectory;
  }
  else
  {
    v7 = -1073741811;
  }
  BaseSetLastNTError(v7);
  return 0LL;
}
