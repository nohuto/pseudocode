/*
 * XREFs of MoveFileExW @ 0x180075350
 * Callers:
 *     <none>
 * Callees:
 *     MoveFileWithProgressW @ 0x180075380 (MoveFileWithProgressW.c)
 */

BOOL __stdcall MoveFileExW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, DWORD dwFlags)
{
  return MoveFileWithProgressW(lpExistingFileName, lpNewFileName, 0LL, 0LL, dwFlags);
}
