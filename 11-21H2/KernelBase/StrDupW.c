/*
 * XREFs of StrDupW @ 0x18003FB90
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18003BA50 (SHLoadIndirectStringInternal.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x1800792E0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathCreateFromUrlAlloc @ 0x1800FFA80 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     lstrlenW @ 0x180040B00 (lstrlenW.c)
 */

PWSTR __stdcall StrDupW(PCWSTR pszSrch)
{
  WCHAR *v2; // rdx
  __int64 v3; // rbx
  WCHAR *v4; // rax
  __int64 v5; // r8
  WCHAR *v6; // rcx
  char *v7; // rdi
  WCHAR v8; // ax

  v2 = 0LL;
  if ( pszSrch )
  {
    v3 = lstrlenW(pszSrch) + 1;
    v4 = (WCHAR *)LocalAlloc(0x40u, 2 * v3);
    v2 = v4;
    if ( v4 )
    {
      if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFE )
      {
        if ( !v3 )
          return v2;
      }
      else
      {
        v5 = 2147483646 - v3;
        v6 = v4;
        v7 = (char *)((char *)pszSrch - (char *)v4);
        do
        {
          if ( !(v5 + v3) )
            break;
          v8 = *(WCHAR *)((char *)v6 + (_QWORD)v7);
          if ( !v8 )
            break;
          *v6++ = v8;
          --v3;
        }
        while ( v3 );
        v4 = v6 - 1;
        if ( v3 )
          v4 = v6;
      }
      *v4 = 0;
    }
  }
  return v2;
}
