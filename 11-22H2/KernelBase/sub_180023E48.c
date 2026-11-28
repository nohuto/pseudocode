/*
 * XREFs of sub_180023E48 @ 0x180023E48
 * Callers:
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 * Callees:
 *     sub_180020CB0 @ 0x180020CB0 (sub_180020CB0.c)
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 *     sub_18007A3A0 @ 0x18007A3A0 (sub_18007A3A0.c)
 *     sub_180135C24 @ 0x180135C24 (sub_180135C24.c)
 */

__int64 __fastcall sub_180023E48(__int64 a1, _DWORD *a2)
{
  _WORD *v3; // rdx
  __int64 v5; // rcx
  _WORD *v6; // rsi
  int v7; // ecx
  _DWORD *v8; // rax
  __int64 v9; // rcx
  unsigned __int16 *v10; // rsi
  unsigned __int16 v11; // cx
  __int64 result; // rax
  _WORD *v13; // rsi
  _WORD *v14; // rax
  int v15; // ecx
  _WORD *v16; // rbp
  __int64 v17; // rcx
  _WORD *i; // rdx
  _WORD *v19; // rax
  _WORD *v20; // r14

  v3 = *(_WORD **)(a1 + 8);
  if ( (*(_BYTE *)(a1 + 20) & 1) != 0 )
  {
    while ( 1 )
    {
      v13 = sub_18002303C(a1, v3);
      result = (unsigned __int16)*v13;
      if ( !(_WORD)result )
        break;
      sub_180023F38(a2, (unsigned __int16)result);
      v3 = v13 + 1;
    }
    *(_QWORD *)(a1 + 8) = v13;
  }
  else
  {
    v6 = sub_18002303C(a1, v3);
    if ( *v6 != 63 || (sub_18007A3A0(a2, 63LL), *v6 != 63) )
    {
      v14 = sub_18002303C(v5, *(_WORD **)a1);
      v15 = a2[5];
      v16 = v14;
      if ( v15 )
      {
        a2[1] = v15;
        a2[5] = 0;
      }
      sub_180135C24(a2);
      sub_180020CB0((__int64)a2);
      for ( i = v6 + 1; ; i = v20 + 1 )
      {
        v19 = sub_18002303C(v17, i);
        v20 = v19;
        if ( *v19 == 63 && v6 == v16 )
          goto LABEL_28;
        if ( !*v19 )
          goto LABEL_13;
        if ( *v19 == 63 )
LABEL_28:
          sub_18007A3A0(a2, 63LL);
        else
          sub_180023F38(a2, (unsigned __int16)*v19);
      }
    }
    v7 = a2[4];
    v8 = a2 + 1;
    if ( v7 )
    {
      *v8 = v7;
      a2[5] = 0;
    }
    a2[4] = *v8;
    sub_180020CB0((__int64)a2);
    v10 = sub_18002303C(v9, v6 + 1);
    v11 = *v10;
    while ( v11 )
    {
      if ( v11 == 35 )
        sub_180135C24(a2);
      else
        sub_180023F38(a2, v11);
      do
        v11 = *++v10;
      while ( ((*v10 - 9) & 0xFFFA) == 0 && v11 != 14 );
    }
LABEL_13:
    result = (unsigned int)a2[3];
    if ( (_DWORD)result )
    {
      a2[1] = result;
      a2[3] = 0;
    }
    a2[2] = 0;
  }
  return result;
}
