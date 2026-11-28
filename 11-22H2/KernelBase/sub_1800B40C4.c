/*
 * XREFs of sub_1800B40C4 @ 0x1800B40C4
 * Callers:
 *     CreateDirectoryW @ 0x180026E50 (CreateDirectoryW.c)
 *     sub_1800293F0 @ 0x1800293F0 (sub_1800293F0.c)
 *     CreateFileA @ 0x180029E00 (CreateFileA.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     GetFileAttributesExW @ 0x18002D6C0 (GetFileAttributesExW.c)
 *     GetFileAttributesW @ 0x180032230 (GetFileAttributesW.c)
 *     DeleteFileW @ 0x180032AB0 (DeleteFileW.c)
 *     FindFirstFileExW @ 0x18003DE40 (FindFirstFileExW.c)
 *     FindFirstFileW @ 0x18003DF60 (FindFirstFileW.c)
 *     CopyFileW @ 0x18004CD50 (CopyFileW.c)
 *     ReplaceFileW @ 0x1800657F0 (ReplaceFileW.c)
 *     SetFileAttributesW @ 0x180078E60 (SetFileAttributesW.c)
 *     MoveFileWithProgressW @ 0x18007B1F0 (MoveFileWithProgressW.c)
 *     RemoveDirectoryW @ 0x18007E300 (RemoveDirectoryW.c)
 *     CreateFile2 @ 0x180084F60 (CreateFile2.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B40C4()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381D00 == 1 )
    return 1;
  if ( dword_180381D00 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"VX", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381D00 = 2 - (v1 != 0);
  return result;
}
