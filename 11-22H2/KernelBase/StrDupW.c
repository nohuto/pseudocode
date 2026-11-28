/*
 * XREFs of StrDupW @ 0x180021E70
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180020D70 (SHLoadIndirectStringInternal.c)
 *     sub_180058A60 @ 0x180058A60 (sub_180058A60.c)
 *     PathCreateFromUrlAlloc @ 0x180135F20 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 */

PWSTR __stdcall StrDupW(PCWSTR pszSrch)
{
  WCHAR *v1; // rbx
  __int64 v3; // rsi
  WCHAR *v4; // rax

  v1 = 0LL;
  if ( pszSrch )
  {
    v3 = lstrlenW(pszSrch) + 1;
    v4 = (WCHAR *)LocalAlloc(0x40u, 2 * v3);
    v1 = v4;
    if ( v4 )
      sub_180022D30(v4, v3, pszSrch);
  }
  return v1;
}
