/*
 * XREFs of sub_1800FCC7C @ 0x1800FCC7C
 * Callers:
 *     PathMatchSpecA @ 0x18014D8E0 (PathMatchSpecA.c)
 *     PathMatchSpecExA @ 0x18014D8F0 (PathMatchSpecExA.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     StrChrA @ 0x180058360 (StrChrA.c)
 *     sub_1800FCB02 @ 0x1800FCB02 (sub_1800FCB02.c)
 *     StrDupA @ 0x1801325B0 (StrDupA.c)
 */

__int64 __fastcall sub_1800FCC7C(CHAR *a1, const CHAR *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  PSTR v6; // rax
  PSTR v7; // rsi
  CHAR *i; // rbp
  PSTR v9; // rax
  PSTR v10; // rdi

  v3 = 0;
  if ( a2 && a1 )
  {
    if ( *a2 )
    {
      v6 = StrDupA(a2);
      v7 = v6;
      if ( v6 )
      {
        for ( i = v6; ; i = v10 + 1 )
        {
          v9 = StrChrA(i, 0x3Bu);
          v10 = v9;
          if ( v9 )
            *v9 = 0;
          if ( (unsigned int)sub_1800FCB02(a1, (BYTE *)i, a3) )
            break;
          if ( !v10 )
            goto LABEL_13;
        }
        v3 = 1;
LABEL_13:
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
