/*
 * XREFs of MoveFileExW @ 0x18007B0B0
 * Callers:
 *     <none>
 * Callees:
 *     MoveFileWithProgressW @ 0x18007B0E0 (MoveFileWithProgressW.c)
 */

BOOL __stdcall MoveFileExW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, DWORD dwFlags)
{
  return MoveFileWithProgressW(lpExistingFileName, lpNewFileName, 0LL, 0LL, dwFlags);
}
