/*
 * XREFs of StrRChrW @ 0x1800675A0
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     PathParseIconLocationW @ 0x18005F7D0 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 */

PWSTR __stdcall StrRChrW(PCWSTR pszStart, PCWSTR pszEnd, WCHAR wMatch)
{
  WCHAR *v3; // rbx
  PCWSTR v5; // rdi
  WCHAR *v6; // rcx

  v3 = 0LL;
  v5 = pszStart;
  if ( !pszEnd )
    pszEnd = &pszStart[lstrlenW(pszStart)];
  while ( v5 < pszEnd )
  {
    v6 = (WCHAR *)v5;
    if ( *v5 != wMatch )
      v6 = v3;
    ++v5;
    v3 = v6;
  }
  return v3;
}
