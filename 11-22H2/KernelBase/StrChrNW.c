/*
 * XREFs of StrChrNW @ 0x180067E20
 * Callers:
 *     StrStrNW @ 0x180132A20 (StrStrNW.c)
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrChrNW(PCWSTR pszStart, WCHAR wMatch, UINT cchMax)
{
  const WCHAR *v3; // r8

  v3 = &pszStart[cchMax];
  if ( pszStart )
  {
    while ( *pszStart && pszStart < v3 )
    {
      if ( *pszStart == wMatch )
        return (PWSTR)pszStart;
      ++pszStart;
    }
  }
  return 0LL;
}
