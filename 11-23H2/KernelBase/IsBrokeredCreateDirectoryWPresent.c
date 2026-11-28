/*
 * XREFs of IsBrokeredCreateDirectoryWPresent @ 0x1800B3FB4
 * Callers:
 *     CreateDirectoryW @ 0x180026E50 (CreateDirectoryW.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800293F0 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileA @ 0x180029E00 (CreateFileA.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     GetFileAttributesExW @ 0x18002D6C0 (GetFileAttributesExW.c)
 *     GetFileAttributesW @ 0x180032230 (GetFileAttributesW.c)
 *     DeleteFileW @ 0x180032AB0 (DeleteFileW.c)
 *     FindFirstFileExW @ 0x18003DE40 (FindFirstFileExW.c)
 *     FindFirstFileW @ 0x18003DF60 (FindFirstFileW.c)
 *     CopyFileW @ 0x18004CC40 (CopyFileW.c)
 *     ReplaceFileW @ 0x1800656E0 (ReplaceFileW.c)
 *     SetFileAttributesW @ 0x180078D50 (SetFileAttributesW.c)
 *     MoveFileWithProgressW @ 0x18007B0E0 (MoveFileWithProgressW.c)
 *     RemoveDirectoryW @ 0x18007E1F0 (RemoveDirectoryW.c)
 *     CreateFile2 @ 0x180084E50 (CreateFile2.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBrokeredCreateDirectoryWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376D00 == 1 )
    return 1;
  if ( dword_180376D00 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"VX", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376D00 = 2 - (v1 != 0);
  return result;
}
