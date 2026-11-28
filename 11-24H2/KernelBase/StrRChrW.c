/*
 * XREFs of StrRChrW @ 0x1800DF2B0
 * Callers:
 *     ?CanonServer@@YAXPEBU_UrlParts@@@Z @ 0x18002D43C (-CanonServer@@YAXPEBU_UrlParts@@@Z.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 */

PWSTR __stdcall StrRChrW(PCWSTR pszStart, PCWSTR pszEnd, WCHAR wMatch)
{
  WCHAR *v3; // rdi
  PCWSTR v5; // rbx
  WCHAR *v6; // rcx

  v3 = 0LL;
  v5 = pszStart;
  if ( !pszEnd )
    pszEnd = &pszStart[lstrlenW(pszStart)];
  for ( ; v5 < pszEnd; v3 = v6 )
  {
    v6 = (WCHAR *)v5;
    if ( *v5 != wMatch )
      v6 = v3;
    ++v5;
  }
  return v3;
}
