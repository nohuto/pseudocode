/*
 * XREFs of BaseMarkFileForDelete @ 0x1800F7AC0
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18001C7B0 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     ReplaceFileExInternal @ 0x18008F540 (ReplaceFileExInternal.c)
 *     BasepCopyCompression @ 0x1800B3070 (BasepCopyCompression.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1800BAF6C (BasepCopySetContextAndCheckCallback.c)
 *     BasepOpenRestartableFile @ 0x1800F95D8 (BasepOpenRestartableFile.c)
 *     CreateDirectoryExW @ 0x1800FB400 (CreateDirectoryExW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BaseMarkFileForDelete(HANDLE FileHandle, int a2)
{
  char v4[8]; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-48h] BYREF
  _OWORD FileInformation[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v7; // [rsp+68h] [rbp-18h]

  if ( !a2 )
  {
    LODWORD(v7) = 0;
    NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    LOBYTE(a2) = v7;
  }
  if ( (a2 & 1) != 0 )
  {
    v7 = 128LL;
    memset(FileInformation, 0, sizeof(FileInformation));
    NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  }
  v4[0] = 1;
  return NtSetInformationFile(FileHandle, &IoStatusBlock, v4, 1u, FileDispositionInformation);
}
