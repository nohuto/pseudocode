/*
 * XREFs of PathIsRelativeW @ 0x18006B2F0
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberW @ 0x18006B330 (PathGetDriveNumberW.c)
 */

BOOL __stdcall PathIsRelativeW(LPCWSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberW(pszPath) == -1;
}
