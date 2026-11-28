/*
 * XREFs of FindFirstFileW @ 0x180049740
 * Callers:
 *     <none>
 * Callees:
 *     InternalFindFirstFileExW @ 0x180048CE0 (InternalFindFirstFileExW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 */

HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  void *FirstFile; // rbx
  int v6; // [rsp+20h] [rbp-18h]

  FirstFile = (void *)InternalFindFirstFileExW(lpFileName, 0, (__int64)lpFindFileData, 0, v6, 0);
  if ( FirstFile == (void *)-1LL )
    IsBrokeredCreateDirectoryWPresent(v3, v2);
  return FirstFile;
}
