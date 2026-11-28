/*
 * XREFs of StrCatBuffA @ 0x1800FC5F0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatA @ 0x1800FCEE4 (StringCchCatA.c)
 */

PSTR __stdcall StrCatBuffA(PSTR pszDest, PCSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatA(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
