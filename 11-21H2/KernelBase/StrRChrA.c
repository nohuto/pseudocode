/*
 * XREFs of StrRChrA @ 0x1800FC8E0
 * Callers:
 *     PathParseIconLocationA @ 0x180113700 (PathParseIconLocationA.c)
 * Callees:
 *     CharNextA @ 0x180091840 (CharNextA.c)
 *     lstrlenA @ 0x1800919B0 (lstrlenA.c)
 *     ChrCmpA_inline @ 0x1800FC468 (ChrCmpA_inline.c)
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
