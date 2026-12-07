/*
 * XREFs of SmpForceDeleteTargetFile
 * Callers:
 *     SmpClearTemporaryFiles
 *     SmpProcessFileRenames
 * Callees:
 *     __security_check_cookie
 *     SmpOpenTargetFile
 *     SmpPathCanBeTrustedIsNotARedirection
 *     SmpSetTargetAttributes
 */

__int64 __fastcall SmpForceDeleteTargetFile(UNICODE_STRING *a1, char a2)
{
  int v4; // edi
  NTSTATUS v5; // ebx
  DWORD v6; // r9d
  HANDLE v7; // rcx
  char FileInformation[8]; // [rsp+30h] [rbp-39h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+7h] BYREF
  _FILE_BASIC_INFORMATION v13; // [rsp+80h] [rbp+17h] BYREF

  FileHandle = 0LL;
  ObjectAttributes.ObjectName = a1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  v4 = 0;
  memset(&v13, 0, sizeof(v13));
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = SmpOpenTargetFile(&FileHandle, 0x110100u, &ObjectAttributes, 0, 3u);
  if ( v5 >= 0 )
  {
    if ( a2 != 1 || SmpPathCanBeTrustedIsNotARedirection(FileHandle, &a1->Length, 0, v6) )
    {
      FileInformation[0] = 1;
      v5 = NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 1u, FileDispositionInformation);
      if ( v5 < 0 && NtQueryAttributesFile(&ObjectAttributes, &v13) >= 0 && (v13.FileAttributes & 1) != 0 )
      {
        v5 = SmpSetTargetAttributes(FileHandle, v13.FileAttributes & 0xFFFFFFFE);
        if ( v5 >= 0 )
        {
          v4 = 1;
          FileInformation[0] = 1;
          v5 = NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 1u, FileDispositionInformation);
          if ( v5 >= 0 )
          {
            v4 = 0;
            v5 = 0;
          }
        }
      }
    }
    else
    {
      v5 = STATUS_REPARSE_POINT_ENCOUNTERED;
    }
  }
  v7 = FileHandle;
  if ( FileHandle )
  {
    if ( v4 )
    {
      SmpSetTargetAttributes(FileHandle, v13.FileAttributes);
      v7 = FileHandle;
    }
    NtClose(v7);
  }
  return (unsigned int)v5;
}
