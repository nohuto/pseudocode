/*
 * XREFs of ReplaceFileW @ 0x18008F4F0
 * Callers:
 *     ReplaceFileFromAppW @ 0x1800FE2D0 (ReplaceFileFromAppW.c)
 * Callees:
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     ReplaceFileExInternal @ 0x18008F540 (ReplaceFileExInternal.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall ReplaceFileW(
        LPCWSTR lpReplacedFileName,
        LPCWSTR lpReplacementFileName,
        LPCWSTR lpBackupFileName,
        DWORD dwReplaceFlags,
        LPVOID lpExclude,
        LPVOID lpReserved)
{
  __int64 v7; // rdx
  __int64 v8; // rcx

  if ( (unsigned int)ReplaceFileExInternal(
                       lpReplacedFileName,
                       lpReplacementFileName,
                       0,
                       0,
                       (__int64)lpExclude,
                       (__int64)lpReserved)
    || !GetLastError() )
  {
    return 1;
  }
  IsBrokeredCreateDirectoryWPresent(v8, v7);
  return 0;
}
