/*
 * XREFs of CopyFileW @ 0x1800632A0
 * Callers:
 *     CopyFileFromAppW @ 0x1800FDAA0 (CopyFileFromAppW.c)
 * Callees:
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     CopyFileExW @ 0x1800632F0 (CopyFileExW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists) || !GetLastError() )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v5, v4);
  return 0;
}
