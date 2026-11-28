/*
 * XREFs of StrCatBuffA @ 0x18012ACE0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatA @ 0x18012B584 (StringCchCatA.c)
 */

PSTR __stdcall StrCatBuffA(PSTR pszDest, PCSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatA(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
