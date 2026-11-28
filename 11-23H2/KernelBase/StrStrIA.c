/*
 * XREFs of StrStrIA @ 0x1800588B0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x180058630 (lstrlenA.c)
 *     StrChrIA @ 0x180058D70 (StrChrIA.c)
 *     CharNextA @ 0x180058F00 (CharNextA.c)
 *     StrCmpNIA @ 0x180058F50 (StrCmpNIA.c)
 */

PSTR __stdcall StrStrIA(PCSTR pszFirst, PCSTR pszSrch)
{
  const CHAR *v3; // rdi
  int v4; // eax
  WORD v5; // si
  int v6; // ebp
  const CHAR *v7; // rax
  const CHAR *v8; // rdi

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenA(pszSrch);
  v5 = *(_WORD *)pszSrch;
  v6 = v4;
  while ( 1 )
  {
    v7 = StrChrIA(v3, v5);
    v8 = v7;
    if ( !v7 || !StrCmpNIA(v7, pszSrch, v6) )
      break;
    v3 = CharNextA(v8);
  }
  return (PSTR)v8;
}
