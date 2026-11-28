/*
 * XREFs of StrCatBuffA @ 0x1800BE550
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatA @ 0x1800BE584 (StringCchCatA.c)
 */

PSTR __stdcall StrCatBuffA(PSTR pszDest, PCSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatA(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
