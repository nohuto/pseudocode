/*
 * XREFs of ReplaceFileW @ 0x1800D2570
 * Callers:
 *     ReplaceFileFromAppW @ 0x18012E0B0 (ReplaceFileFromAppW.c)
 * Callees:
 *     ReplaceFileExInternal @ 0x1800D25D0 (ReplaceFileExInternal.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall ReplaceFileW(
        LPCWSTR lpReplacedFileName,
        LPCWSTR lpReplacementFileName,
        LPCWSTR lpBackupFileName,
        DWORD dwReplaceFlags,
        LPVOID lpExclude,
        LPVOID lpReserved)
{
  __int64 v6; // rcx

  if ( (unsigned int)ReplaceFileExInternal(
                       lpReplacedFileName,
                       (int)lpReplacementFileName,
                       0,
                       0,
                       (__int64)lpExclude,
                       (__int64)lpReserved)
    || !NtCurrentTeb()->LastErrorValue )
  {
    return 1;
  }
  IsBrokeredCreateDirectoryWPresent(v6);
  return 0;
}
