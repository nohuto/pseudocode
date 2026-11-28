/*
 * XREFs of sub_18014D31C @ 0x18014D31C
 * Callers:
 *     sub_18014D274 @ 0x18014D274 (sub_18014D274.c)
 *     sub_18014D428 @ 0x18014D428 (sub_18014D428.c)
 *     PathSkipRootA @ 0x18014E460 (PathSkipRootA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058F50 (IsDBCSLeadByte.c)
 *     sub_1800FCACA @ 0x1800FCACA (sub_1800FCACA.c)
 *     sub_18014CB20 @ 0x18014CB20 (sub_18014CB20.c)
 */

__int64 __fastcall sub_18014D31C(BYTE *a1, LPSTR *a2)
{
  LPCSTR v4; // rsi
  LPSTR v5; // rax
  LPSTR v6; // rdi
  CHAR *v7; // rsi
  LPSTR v8; // rax
  LPSTR v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  _BYTE *v12; // rdi
  LPCSTR lpsz; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && *a1 && a2 )
  {
    *a2 = 0LL;
    if ( (unsigned int)sub_1800FCACA(a1, &lpsz) )
    {
      v4 = lpsz;
      v5 = sub_18014CB20((LPSTR)lpsz);
      v6 = v5;
      if ( !v5 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( v4[v11] );
        v9 = (LPSTR)&v4[v11];
        goto LABEL_23;
      }
      v7 = v5 + 1;
      v8 = sub_18014CB20(v5 + 1);
      v9 = v8;
      if ( !v8 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( v6[v10] );
        v9 = &v6[v10];
        goto LABEL_23;
      }
      if ( v8 != v7 )
        goto LABEL_22;
      goto LABEL_23;
    }
    v12 = a1 + 1;
    if ( *a1 == 92 && *v12 != 92 )
    {
      v9 = (LPSTR)(a1 + 1);
      goto LABEL_23;
    }
    if ( !IsDBCSLeadByte(*a1) && isalpha(*a1) && *v12 == 58 )
    {
      v9 = (LPSTR)(a1 + 2);
      if ( *v9 == 92 )
LABEL_22:
        ++v9;
LABEL_23:
      *a2 = v9;
      return 0LL;
    }
  }
  return 2147942487LL;
}
