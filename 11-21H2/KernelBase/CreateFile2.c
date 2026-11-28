/*
 * XREFs of CreateFile2 @ 0x180080800
 * Callers:
 *     CreateFile2FromAppW @ 0x1800FDC40 (CreateFile2FromAppW.c)
 * Callees:
 *     CreateFileInternal @ 0x180041E00 (CreateFileInternal.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 */

HANDLE __cdecl CreateFile2(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  void *FileInternal; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx

  FileInternal = (void *)CreateFileInternal(
                           lpFileName,
                           dwDesiredAccess,
                           dwShareMode,
                           dwCreationDisposition,
                           (__int64)pCreateExParams,
                           1);
  if ( FileInternal == (void *)-1LL )
  {
    GetLastError();
    IsBrokeredCreateDirectoryWPresent(v8, v7);
  }
  return FileInternal;
}
