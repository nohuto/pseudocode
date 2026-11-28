/*
 * XREFs of PathIsRelativeA @ 0x18014DF60
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberA @ 0x180058E20 (PathGetDriveNumberA.c)
 */

BOOL __stdcall PathIsRelativeA(LPCSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberA(pszPath) == -1;
}
