/*
 * XREFs of PathIsRelativeA @ 0x18010E5B0
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberA @ 0x180038A00 (PathGetDriveNumberA.c)
 */

BOOL __stdcall PathIsRelativeA(LPCSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberA(pszPath) == -1;
}
