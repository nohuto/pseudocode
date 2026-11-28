/*
 * XREFs of CopyFileW @ 0x1800CEB60
 * Callers:
 *     CopyFileFromAppW @ 0x18012DCF0 (CopyFileFromAppW.c)
 * Callees:
 *     CopyFileExW @ 0x1800CEBB0 (CopyFileExW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  __int64 v3; // rcx

  if ( CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists) || !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v3);
  return 0;
}
