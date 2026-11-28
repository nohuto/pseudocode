/*
 * XREFs of StrRChrA @ 0x18012AF80
 * Callers:
 *     PathParseIconLocationA @ 0x180146210 (PathParseIconLocationA.c)
 * Callees:
 *     lstrlenA @ 0x180058630 (lstrlenA.c)
 *     CharNextA @ 0x180058F00 (CharNextA.c)
 *     ChrCmpA_inline @ 0x1800F4438 (ChrCmpA_inline.c)
 */

PSTR __stdcall StrRChrA(PCSTR pszStart, PCSTR pszEnd, WORD wMatch)
{
  CHAR *v3; // rsi
  PCSTR v5; // rbx
  const CHAR *v6; // rdi

  v3 = 0LL;
  v5 = pszEnd;
  v6 = pszStart;
  if ( !pszEnd )
    v5 = &pszStart[lstrlenA(pszStart)];
  for ( ; v6 < v5; v6 = CharNextA(v6) )
  {
    if ( !(unsigned int)ChrCmpA_inline(*(_WORD *)v6, wMatch) )
      v3 = (CHAR *)v6;
  }
  return v3;
}
