/*
 * XREFs of PathIsRelativeA @ 0x180146850
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberA @ 0x180058D10 (PathGetDriveNumberA.c)
 */

BOOL __stdcall PathIsRelativeA(LPCSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberA(pszPath) == -1;
}
