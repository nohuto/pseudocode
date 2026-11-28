/*
 * XREFs of StrChrNIW @ 0x180108100
 * Callers:
 *     StrStrNIW @ 0x180108050 (StrStrNIW.c)
 * Callees:
 *     ChrCmpIW @ 0x18000AF00 (ChrCmpIW.c)
 */

PWSTR __stdcall StrChrNIW(PCWSTR pszStart, WCHAR wMatch, UINT cchMax)
{
  WCHAR *v4; // rbx
  const WCHAR *v6; // rdi

  v4 = (WCHAR *)pszStart;
  if ( pszStart )
  {
    v6 = &pszStart[cchMax];
    while ( *v4 && v4 < v6 )
    {
      if ( !ChrCmpIW(*v4, wMatch) )
        return v4;
      ++v4;
    }
  }
  return 0LL;
}
