/*
 * XREFs of PathIsRelativeW @ 0x180069390
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberW @ 0x1800693D0 (PathGetDriveNumberW.c)
 */

BOOL __stdcall PathIsRelativeW(LPCWSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberW(pszPath) == -1;
}
