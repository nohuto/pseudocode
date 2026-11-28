/*
 * XREFs of StrRChrA @ 0x18012CF90
 * Callers:
 *     PathParseIconLocationA @ 0x180139360 (PathParseIconLocationA.c)
 * Callees:
 *     ChrCmpA_inline @ 0x1800383A8 (ChrCmpA_inline.c)
 *     lstrlenA @ 0x180038A60 (lstrlenA.c)
 *     CharNextA @ 0x180039720 (CharNextA.c)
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
    if ( !ChrCmpA_inline(*(_WORD *)v6, wMatch) )
      v3 = (CHAR *)v6;
  }
  return v3;
}
