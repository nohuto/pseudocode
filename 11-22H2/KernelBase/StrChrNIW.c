/*
 * XREFs of StrChrNIW @ 0x1800FBBC0
 * Callers:
 *     StrStrNIW @ 0x180132970 (StrStrNIW.c)
 * Callees:
 *     ChrCmpIW @ 0x180077D60 (ChrCmpIW.c)
 */

PWSTR __stdcall StrChrNIW(PCWSTR pszStart, WCHAR wMatch, UINT cchMax)
{
  WCHAR *v4; // rbx
  const WCHAR *v5; // rdi

  v4 = (WCHAR *)pszStart;
  if ( pszStart )
  {
    v5 = &pszStart[cchMax];
    if ( *pszStart )
    {
      while ( v4 < v5 )
      {
        if ( !ChrCmpIW(*v4, wMatch) )
          return v4;
        if ( !*++v4 )
          return 0LL;
      }
    }
  }
  return 0LL;
}
