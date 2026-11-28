/*
 * XREFs of PathIsRelativeA @ 0x180114000
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberA @ 0x18007E040 (PathGetDriveNumberA.c)
 */

BOOL __stdcall PathIsRelativeA(LPCSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberA(pszPath) == -1;
}
