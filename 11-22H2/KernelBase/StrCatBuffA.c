/*
 * XREFs of StrCatBuffA @ 0x1801323F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180132C94 @ 0x180132C94 (sub_180132C94.c)
 */

PSTR __stdcall StrCatBuffA(PSTR pszDest, PCSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    sub_180132C94(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
