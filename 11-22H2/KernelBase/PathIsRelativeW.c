/*
 * XREFs of PathIsRelativeW @ 0x18006B400
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberW @ 0x18006B440 (PathGetDriveNumberW.c)
 */

BOOL __stdcall PathIsRelativeW(LPCWSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberW(pszPath) == -1;
}
