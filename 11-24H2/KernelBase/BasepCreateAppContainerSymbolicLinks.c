/*
 * XREFs of BasepCreateAppContainerSymbolicLinks @ 0x18018F828
 * Callers:
 *     BasepCreateAppContainerObjectDirectories @ 0x18018EDB8 (BasepCreateAppContainerObjectDirectories.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepCreateAppContainerSymbolicLinks(
        void *a1,
        _UNICODE_STRING *a2,
        void *a3,
        HANDLE *a4,
        HANDLE *SymbolicLinkHandle)
{
  NTSTATUS v9; // edi
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  ObjectAttributes.RootDirectory = a1;
  ObjectAttributes.SecurityDescriptor = a3;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.Attributes = 130;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_180289B38;
  v9 = NtCreateSymbolicLinkObject(a4, 0xF0001u, &ObjectAttributes, a2);
  if ( v9 < 0
    || (ObjectAttributes.SecurityQualityOfService = 0LL,
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_180289B48,
        ObjectAttributes.Length = 48,
        ObjectAttributes.RootDirectory = a1,
        ObjectAttributes.Attributes = 130,
        ObjectAttributes.SecurityDescriptor = a3,
        v9 = NtCreateSymbolicLinkObject(SymbolicLinkHandle, 0xF0001u, &ObjectAttributes, a2),
        v9 < 0) )
  {
    if ( *a4 )
    {
      NtClose(*a4);
      *a4 = 0LL;
    }
    if ( *SymbolicLinkHandle )
    {
      NtClose(*SymbolicLinkHandle);
      *SymbolicLinkHandle = 0LL;
    }
  }
  return (unsigned int)v9;
}
