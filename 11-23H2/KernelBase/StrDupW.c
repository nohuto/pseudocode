/*
 * XREFs of StrDupW @ 0x180021E70
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180020D70 (SHLoadIndirectStringInternal.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180058950 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathCreateFromUrlAlloc @ 0x18012E810 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

PWSTR __stdcall StrDupW(PCWSTR pszSrch)
{
  WCHAR *v1; // rbx
  unsigned __int64 v3; // rsi
  unsigned __int16 *v4; // rax

  v1 = 0LL;
  if ( pszSrch )
  {
    v3 = lstrlenW(pszSrch) + 1;
    v4 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v3);
    v1 = v4;
    if ( v4 )
      StringCchCopyW(v4, v3, pszSrch);
  }
  return v1;
}
