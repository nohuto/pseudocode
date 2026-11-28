/*
 * XREFs of MoveFileWithProgressW @ 0x180075380
 * Callers:
 *     MoveFileExW @ 0x180075350 (MoveFileExW.c)
 *     MoveFileFromAppW @ 0x1800FE120 (MoveFileFromAppW.c)
 * Callees:
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     MoveFileWithProgressTransactedW @ 0x1800753C0 (MoveFileWithProgressTransactedW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall MoveFileWithProgressW(
        LPCWSTR lpExistingFileName,
        LPCWSTR lpNewFileName,
        LPPROGRESS_ROUTINE lpProgressRoutine,
        LPVOID lpData,
        DWORD dwFlags)
{
  __int64 v6; // rdx
  __int64 v7; // rcx

  if ( (unsigned int)MoveFileWithProgressTransactedW((int)lpExistingFileName, (int)lpNewFileName, dwFlags, 0LL)
    || !GetLastError() )
  {
    return 1;
  }
  IsBrokeredCreateDirectoryWPresent(v7, v6);
  return 0;
}
