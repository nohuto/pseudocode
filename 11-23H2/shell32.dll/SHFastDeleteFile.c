/*
 * XREFs of SHFastDeleteFile
 * Callers:
 *     SHDeleteFile
 * Callees:
 *     __security_check_cookie
 *     IsWorkaroundForDeleteFileOnOldSambaNeeded
 *     SetFileDeleteDisposition
 */

_BOOL8 __fastcall SHFastDeleteFile(LPCWSTR lpFileName, int a2)
{
  HANDLE ContainingDirectory; // rax
  _RTL_RELATIVE_NAME_U *p_RelativeName; // rcx
  BOOL v5; // ebx
  NTSTATUS v6; // esi
  HANDLE FileHandle; // [rsp+40h] [rbp-41h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+48h] [rbp-39h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-19h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+98h] [rbp+17h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp+27h] BYREF

  if ( !a2 )
  {
    return DeleteFileW(lpFileName);
  }
  FileHandle = (HANDLE)-1LL;
  NtFileName = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( RtlDosPathNameToRelativeNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, &RelativeName) < 0 )
  {
    return DeleteFileW(lpFileName);
  }
  *(&ObjectAttributes.Length + 1) = 0;
  IoStatusBlock = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    p_RelativeName = &RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    p_RelativeName = (_RTL_RELATIVE_NAME_U *)&NtFileName;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.ObjectName = &p_RelativeName->RelativeName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = 1;
  v6 = NtOpenFile(
         &FileHandle,
         DELETE,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_DELETE,
         FILE_NON_DIRECTORY_FILE|FILE_DELETE_ON_CLOSE|FILE_OPEN_FOR_BACKUP_INTENT);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeUnicodeString(&NtFileName);
  if ( v6 == STATUS_DELETE_PENDING )
  {
    return 1;
  }
  else
  {
    if ( v6 < 0 )
    {
      return DeleteFileW(lpFileName);
    }
    if ( (unsigned int)IsWorkaroundForDeleteFileOnOldSambaNeeded(FileHandle) )
    {
      v5 = SetFileDeleteDisposition(FileHandle);
    }
    CloseHandle(FileHandle);
    if ( !v5 )
    {
      return DeleteFileW(lpFileName);
    }
  }
  return v5;
}
