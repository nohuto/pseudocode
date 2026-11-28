/*
 * XREFs of StrCatBuffW @ 0x180132430
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 */

PWSTR __stdcall StrCatBuffW(PWSTR pszDest, PCWSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    sub_180043EBC(pszDest, cchDestBuffSize, (__int64)pszSrc);
  return pszDest;
}
