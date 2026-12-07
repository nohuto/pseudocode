/*
 * XREFs of AslDoesDirectoryExistNtPath
 * Callers:
 *     SdbpCheckMatchingDir
 * Callees:
 *     AslLogCallPrintf
 */

__int64 __fastcall AslDoesDirectoryExistNtPath(PCWSTR SourceString)
{
  unsigned int v2; // esi
  NTSTATUS v3; // eax
  NTSTATUS v4; // eax
  _UNICODE_STRING NtFileName; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+90h] [rbp+10h] BYREF

  *(_QWORD *)&NtFileName.Length = 0LL;
  FileHandle = 0LL;
  NtFileName.Buffer = 0LL;
  v2 = 0;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  if ( _wcsnicmp(SourceString, L"\\SystemRoot\\", 0xCuLL) )
  {
    v3 = RtlDosPathNameToNtPathName_U_WithStatus(SourceString, &NtFileName, 0LL, 0LL);
    if ( v3 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslDoesDirectoryExistNtPath",
        486LL,
        (__int64)"RtlDosPathNameToNtPathName_U_WithStatus failed for %S [%x]",
        SourceString,
        v3);
      goto LABEL_10;
    }
  }
  else
  {
    RtlInitUnicodeString(&NtFileName, SourceString);
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = ZwOpenFile(
         &FileHandle,
         0x100080u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_DIRECTORY_FILE);
  if ( v4 >= 0 )
  {
    ZwClose(FileHandle);
LABEL_9:
    v2 = 1;
    goto LABEL_10;
  }
  if ( v4 == STATUS_ACCESS_DENIED || v4 == STATUS_SHARING_VIOLATION )
  {
    goto LABEL_9;
  }
LABEL_10:
  if ( NtFileName.Buffer != SourceString && NtFileName.Buffer )
  {
    RtlFreeUnicodeString(&NtFileName);
  }
  return v2;
}
