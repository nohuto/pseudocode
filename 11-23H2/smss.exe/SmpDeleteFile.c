/*
 * XREFs of SmpDeleteFile
 * Callers:
 *     SmpGetDumpDestination
 *     SmpReplaceSystemHiveOnSoftReboot
 * Callees:
 *     SmpSetTargetAttributes
 */

__int64 __fastcall SmpDeleteFile(const UNICODE_STRING *a1)
{
  NTSTATUS v2; // ebx
  signed __int32 v3; // ecx
  __int64 v4; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK v7; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  char FileInformation; // [rsp+90h] [rbp+10h] BYREF
  HANDLE FileHandle; // [rsp+98h] [rbp+18h] BYREF

  FileHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenFile(
         &FileHandle,
         0x10100u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_NON_DIRECTORY_FILE|FILE_OPEN_FOR_BACKUP_INTENT);
  if ( v2 < 0 )
  {
    v3 = _InterlockedIncrement(SmpGlobalLog) % 64;
    v4 = 2LL * v3;
    SmpGlobalLog[4 * v3 + 2] = 11843;
LABEL_3:
    SmpGlobalLog[2 * v4 + 3] = v2;
    *(_QWORD *)&SmpGlobalLog[2 * v4 + 4] = a1;
    goto LABEL_7;
  }
  v2 = SmpSetTargetAttributes(FileHandle, 0x80u);
  if ( v2 < 0 )
  {
    v4 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v4 + 2] = 11861;
    goto LABEL_3;
  }
  FileInformation = 1;
  v2 = NtSetInformationFile(FileHandle, &v7, &FileInformation, 1u, FileDispositionInformation);
LABEL_7:
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  return (unsigned int)v2;
}
