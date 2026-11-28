/*
 * XREFs of StrDupW @ 0x18000A2B0
 * Callers:
 *     SHLoadIndirectString @ 0x180058D30 (SHLoadIndirectString.c)
 *     PathCreateFromUrlAlloc @ 0x180110A30 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 */

PWSTR __stdcall StrDupW(PCWSTR pszSrch)
{
  unsigned __int64 v2; // rbx
  PWSTR result; // rax
  WCHAR *v4; // r8
  PWSTR v5; // rcx
  unsigned __int64 v6; // rdx
  signed __int64 v7; // rdi
  WCHAR v8; // ax
  PWSTR v9; // rax

  if ( !pszSrch )
    return 0LL;
  v2 = lstrlenW(pszSrch) + 1;
  result = (PWSTR)LocalAlloc(0x40u, 2 * v2);
  v4 = result;
  if ( result && v2 )
  {
    if ( v2 > 0x7FFFFFFF )
    {
      *result = 0;
    }
    else
    {
      v5 = result;
      v6 = 2147483646 - v2;
      v7 = (char *)pszSrch - (char *)result;
      do
      {
        if ( !(v6 + v2) )
          break;
        v8 = *(PWSTR)((char *)v5 + v7);
        if ( !v8 )
          break;
        *v5++ = v8;
        --v2;
      }
      while ( v2 );
      v9 = v5 - 1;
      if ( v2 )
        v9 = v5;
      *v9 = 0;
      return v4;
    }
  }
  return result;
}
