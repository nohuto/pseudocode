/*
 * XREFs of sub_180058A60 @ 0x180058A60
 * Callers:
 *     PathMatchSpecW @ 0x180058A50 (PathMatchSpecW.c)
 *     PathMatchSpecExW @ 0x1800FC8A0 (PathMatchSpecExW.c)
 * Callees:
 *     StrDupW @ 0x180021E70 (StrDupW.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     StrChrW @ 0x180023350 (StrChrW.c)
 *     sub_180058B0C @ 0x180058B0C (sub_180058B0C.c)
 */

__int64 __fastcall sub_180058A60(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  PWSTR v6; // rax
  PWSTR v7; // rsi
  const WCHAR *i; // rbp
  PWSTR v9; // rax
  PWSTR v10; // rdi

  v3 = 0;
  if ( a2 && a1 )
  {
    if ( *a2 )
    {
      v6 = StrDupW(a2);
      v7 = v6;
      if ( v6 )
      {
        for ( i = v6; ; i = v10 + 1 )
        {
          v9 = StrChrW(i, 0x3Bu);
          v10 = v9;
          if ( v9 )
            *v9 = 0;
          if ( (unsigned int)sub_180058B0C(a1, i, a3) )
            break;
          if ( !v10 )
            goto LABEL_10;
        }
        v3 = 1;
LABEL_10:
        LocalFree(v7);
      }
    }
    else
    {
      return 1;
    }
  }
  return v3;
}
