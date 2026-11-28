/*
 * XREFs of sub_1801353FC @ 0x1801353FC
 * Callers:
 *     sub_18001DAB4 @ 0x18001DAB4 (sub_18001DAB4.c)
 * Callees:
 *     sub_180020CB0 @ 0x180020CB0 (sub_180020CB0.c)
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 *     sub_18008115C @ 0x18008115C (sub_18008115C.c)
 */

_WORD *__fastcall sub_1801353FC(__int64 a1, _DWORD *a2)
{
  unsigned __int16 *v4; // rbx
  unsigned __int16 v5; // dx
  __int64 v6; // rcx
  unsigned __int16 v7; // dx
  __int64 v8; // rcx
  unsigned __int64 i; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int16 *v11; // rbx
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // dx
  __int64 v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // eax
  _WORD *result; // rax
  unsigned __int16 j; // ax
  __int64 v19; // rcx
  __int64 v20; // rcx

  v4 = sub_18002303C(a1, *(_WORD **)(a1 + 8));
  v5 = *v4;
  if ( *v4 == 92 || v5 == 47 )
  {
    sub_180023F38((__int64)a2, v5);
    v4 = sub_18002303C(v6, v4 + 1);
    v7 = *v4;
    if ( *v4 == 92 || v7 == 47 )
    {
      sub_180023F38((__int64)a2, v7);
      v4 = sub_18002303C(v8, v4 + 1);
    }
  }
  sub_180020CB0((__int64)a2);
  *(_QWORD *)(a1 + 8) = v4;
  for ( i = *v4; ; i = *v4 )
  {
    if ( !(_WORD)i
      || (unsigned __int16)i <= 0x3Fu && (v10 = 0x8000800800000000uLL, _bittest64((const __int64 *)&v10, i)) )
    {
      v11 = *(unsigned __int16 **)(a1 + 8);
      goto LABEL_13;
    }
    if ( (_WORD)i == 64 )
      break;
    v4 = sub_18002303C(i, v4 + 1);
  }
  v11 = *(unsigned __int16 **)(a1 + 8);
  for ( j = *v11; j != 64; j = *v11 )
  {
    sub_180023F38((__int64)a2, j);
    v11 = sub_18002303C(v19, v11 + 1);
  }
LABEL_13:
  v12 = *v11;
  if ( *v11 )
  {
    v13 = *v11;
    do
    {
      v12 = v13;
      if ( v13 == 47 || v13 == 58 )
        break;
      if ( v13 == 63 || v13 == 35 )
        goto LABEL_24;
      if ( (unsigned __int16)(v13 - 65) <= 0x19u )
        v13 += 32;
      sub_180023F38((__int64)a2, v13);
      v11 = sub_18002303C(v14, v11 + 1);
      v12 = *v11;
      v13 = *v11;
    }
    while ( *v11 );
  }
  if ( v12 == 58 )
    v11 = (unsigned __int16 *)sub_18008115C(a1, (int)v11, (__int64)a2);
LABEL_24:
  a2[10] = 0;
  *(_QWORD *)(a1 + 8) = v11;
  v15 = *v11;
  if ( !*v11 )
  {
    v16 = a2[3];
    if ( v16 )
    {
      a2[1] = v16;
      a2[3] = 0;
    }
    return (_WORD *)sub_180023F38((__int64)a2, 0x2Fu);
  }
  if ( v15 == 63 || v15 == 35 )
    return (_WORD *)sub_180023F38((__int64)a2, 0x2Fu);
  sub_180023F38((__int64)a2, v15);
  result = sub_18002303C(v20, v11 + 1);
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
