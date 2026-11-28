/*
 * XREFs of StrRChrA @ 0x180132690
 * Callers:
 *     PathParseIconLocationA @ 0x18014D920 (PathParseIconLocationA.c)
 * Callees:
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     CharNextA @ 0x180059010 (CharNextA.c)
 *     sub_1800FBB08 @ 0x1800FBB08 (sub_1800FBB08.c)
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
    if ( !(unsigned int)sub_1800FBB08(*(_WORD *)v6, wMatch) )
      v3 = (CHAR *)v6;
  }
  return v3;
}
