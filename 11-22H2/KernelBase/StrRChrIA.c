/*
 * XREFs of StrRChrIA @ 0x180132710
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     ChrCmpIA @ 0x180058EF0 (ChrCmpIA.c)
 *     IsDBCSLeadByte @ 0x180058F50 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x180059010 (CharNextA.c)
 */

PSTR __stdcall StrRChrIA(PCSTR pszStart, PCSTR pszEnd, WORD wMatch)
{
  CHAR *v3; // rbp
  PCSTR v5; // rbx
  const CHAR *v6; // rdi

  v3 = 0LL;
  v5 = pszEnd;
  v6 = pszStart;
  if ( !pszEnd )
    v5 = &pszStart[lstrlenA(pszStart)];
  if ( !IsDBCSLeadByte(wMatch) )
    wMatch = (unsigned __int8)wMatch;
  for ( ; v6 < v5; v6 = CharNextA(v6) )
  {
    if ( !ChrCmpIA(*(_WORD *)v6, wMatch) )
      v3 = (CHAR *)v6;
  }
  return v3;
}
