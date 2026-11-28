/*
 * XREFs of NlsCreateDataFile @ 0x1800CA9BC
 * Callers:
 *     CreateAndMapFileSection @ 0x1800CA860 (CreateAndMapFileSection.c)
 * Callees:
 *     <none>
 */

int __fastcall NlsCreateDataFile(HANDLE *a1, _UNICODE_STRING *a2)
{
  int v2; // ebx
  int result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp+17h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+27h] BYREF
  LARGE_INTEGER AllocationSize; // [rsp+C0h] [rbp+6Fh] BYREF

  v2 = 0;
  ObjectAttributes.ObjectName = a2;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  IoStatusBlock = 0LL;
  AllocationSize.QuadPart = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtCreateFile(a1, 0x100001u, &ObjectAttributes, &IoStatusBlock, &AllocationSize, 0x80u, 1u, 1u, 0x20u, 0LL, 0);
  if ( result >= 0 )
  {
    if ( IoStatusBlock.Status < 0 )
      return IoStatusBlock.Status;
    return v2;
  }
  return result;
}
