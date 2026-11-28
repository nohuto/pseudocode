/*
 * XREFs of IsBrokeredCreateDirectoryWPresent @ 0x1800B9228
 * Callers:
 *     CreateDirectoryW @ 0x18003E670 (CreateDirectoryW.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800419D0 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileA @ 0x180041C50 (CreateFileA.c)
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     GetFileAttributesW @ 0x180044380 (GetFileAttributesW.c)
 *     GetFileAttributesExW @ 0x180044540 (GetFileAttributesExW.c)
 *     FindFirstFileW @ 0x180049740 (FindFirstFileW.c)
 *     CopyFileW @ 0x1800632A0 (CopyFileW.c)
 *     SetFileAttributesW @ 0x1800746B0 (SetFileAttributesW.c)
 *     MoveFileWithProgressW @ 0x180075380 (MoveFileWithProgressW.c)
 *     RemoveDirectoryW @ 0x18007D420 (RemoveDirectoryW.c)
 *     CreateFile2 @ 0x180080800 (CreateFile2.c)
 *     FindFirstFileExW @ 0x180089C90 (FindFirstFileExW.c)
 *     DeleteFileW @ 0x18008B9B0 (DeleteFileW.c)
 *     ReplaceFileW @ 0x18008F4F0 (ReplaceFileW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBrokeredCreateDirectoryWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338C78 == 1 )
    return 1;
  if ( dword_180338C78 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"VX", &v1) < 0 )
    return 0;
  result = v1;
  dword_180338C78 = 2 - (v1 != 0);
  return result;
}
