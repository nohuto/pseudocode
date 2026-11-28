/*
 * XREFs of sub_18014CF18 @ 0x18014CF18
 * Callers:
 *     PathAppendA @ 0x1800FCF60 (PathAppendA.c)
 *     PathCombineA @ 0x18014D790 (PathCombineA.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     sub_18005C650 @ 0x18005C650 (sub_18005C650.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800FC98E @ 0x1800FC98E (sub_1800FC98E.c)
 *     sub_18014CB98 @ 0x18014CB98 (sub_18014CB98.c)
 *     sub_18014D428 @ 0x18014D428 (sub_18014D428.c)
 *     sub_18014D4C8 @ 0x18014D4C8 (sub_18014D4C8.c)
 */

__int64 __fastcall sub_18014CF18(CHAR *lpszStart, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rbx
  CHAR *v6; // rdi
  int v10; // ebx
  unsigned __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // r8
  const CHAR *v14; // rdx
  CHAR *v15; // rcx
  CHAR *v17; // [rsp+20h] [rbp-168h] BYREF
  CHAR *v18; // [rsp+28h] [rbp-160h] BYREF
  _BYTE v19[272]; // [rsp+30h] [rbp-158h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( !lpszStart )
    return 2147942487LL;
  if ( a3 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *(_BYTE *)(a3 + v11) );
    if ( v11 >= 0x104 )
      goto LABEL_8;
    v4 = v11 + 1;
    if ( !v11 )
      v4 = 0LL;
    if ( !a4 )
    {
LABEL_17:
      v12 = v5 + v4;
      if ( v5 + v4 <= 0x104 )
      {
        v19[0] = 0;
        v12 = 260LL;
        v6 = v19;
      }
      else
      {
        v6 = (CHAR *)LocalAlloc(0x40u, v5 + v4);
        if ( !v6 )
        {
          v10 = -2147024882;
          goto LABEL_38;
        }
      }
      if ( v4 )
      {
        if ( !v5 )
        {
          v13 = a3;
LABEL_36:
          v15 = v6;
          v14 = (const CHAR *)v12;
          goto LABEL_37;
        }
        if ( (unsigned int)sub_18014D4C8(a4) )
        {
          v10 = sub_18005C650(v6, v12, a3);
          if ( v10 < 0 )
            goto LABEL_38;
          v10 = sub_1800FC98E(v6, v12, (const CHAR **)&v17, (unsigned __int64 *)&v18);
          if ( v10 < 0 )
            goto LABEL_38;
          v14 = v18;
          v13 = (__int64)a4;
          v15 = v17;
LABEL_37:
          v10 = sub_18005C650(v15, (__int64)v14, v13);
          if ( v10 < 0 )
            goto LABEL_38;
LABEL_39:
          v10 = sub_18014CB98(lpszStart, a2, v6);
          goto LABEL_40;
        }
        if ( *a4 == 92 && a4[1] != 92 )
        {
          v10 = sub_18005C650(v6, v12, a3);
          if ( v10 < 0 )
            goto LABEL_38;
          v10 = sub_18014D428(v6);
          if ( v10 < 0 )
            goto LABEL_38;
          v10 = sub_1800FC98E(v6, v12, (const CHAR **)&v18, (unsigned __int64 *)&v17);
          if ( v10 < 0 )
            goto LABEL_38;
          v14 = v17;
          v13 = (__int64)(a4 + 1);
          v15 = v18;
          goto LABEL_37;
        }
      }
      else if ( !v5 )
      {
        goto LABEL_39;
      }
      v13 = (__int64)a4;
      goto LABEL_36;
    }
LABEL_12:
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    if ( v5 < 0x104 )
    {
      if ( v5 )
        ++v5;
      goto LABEL_17;
    }
LABEL_8:
    v10 = -2147024690;
    goto LABEL_38;
  }
  if ( a4 )
    goto LABEL_12;
  v10 = -2147024809;
LABEL_38:
  sub_18005C650(lpszStart, 260LL, (__int64)pszBase);
LABEL_40:
  if ( v6 != v19 )
    LocalFree(v6);
  return (unsigned int)v10;
}
