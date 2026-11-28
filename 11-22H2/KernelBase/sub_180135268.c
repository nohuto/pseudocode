/*
 * XREFs of sub_180135268 @ 0x180135268
 * Callers:
 *     sub_18001DAB4 @ 0x18001DAB4 (sub_18001DAB4.c)
 * Callees:
 *     sub_180020CB0 @ 0x180020CB0 (sub_180020CB0.c)
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 *     sub_18008115C @ 0x18008115C (sub_18008115C.c)
 */

__int64 __fastcall sub_180135268(__int64 a1, _DWORD *a2)
{
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rdi
  unsigned __int16 v6; // dx
  __int64 v7; // rcx
  unsigned __int16 v8; // dx
  __int64 v9; // rcx
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  unsigned __int16 i; // ax
  __int64 v14; // rcx
  unsigned __int16 v15; // dx
  __int64 result; // rax
  __int64 v17; // rcx

  v4 = sub_18002303C(a1, *(_WORD **)(a1 + 8));
  v5 = v4;
  if ( (*(_BYTE *)(a1 + 20) & 2) == 0 )
    a2[11] = 0;
  v6 = *v4;
  if ( *v4 == 92 || v6 == 47 )
  {
    sub_180023F38((__int64)a2, v6);
    v5 = sub_18002303C(v7, v5 + 1);
    v8 = *v5;
    if ( *v5 == 92 || v8 == 47 )
    {
      sub_180023F38((__int64)a2, v8);
      v5 = sub_18002303C(v9, v5 + 1);
    }
  }
  if ( (*(_BYTE *)(a1 + 20) & 2) != 0 )
  {
    sub_180020CB0((__int64)a2);
    v10 = *v5;
    if ( *v5 )
    {
      v11 = *v5;
      do
      {
        v10 = v11;
        if ( v11 == 92 || v11 == 47 || v11 == 58 )
          break;
        if ( v11 == 63 || v11 == 35 )
          goto LABEL_21;
        if ( (unsigned __int16)(v11 - 65) <= 0x19u )
          v11 += 32;
        sub_180023F38((__int64)a2, v11);
        v5 = sub_18002303C(v12, v5 + 1);
        v10 = *v5;
        v11 = *v5;
      }
      while ( *v5 );
    }
    if ( v10 == 58 )
      v5 = (unsigned __int16 *)sub_18008115C(a1, (int)v5, (__int64)a2);
LABEL_21:
    a2[10] = 0;
  }
  else
  {
    for ( i = *v5; i && i != 47; i = *v5 )
    {
      sub_180023F38((__int64)a2, i);
      v5 = sub_18002303C(v14, v5 + 1);
    }
  }
  *(_QWORD *)(a1 + 8) = v5;
  v15 = *v5;
  if ( *v5 )
  {
    if ( v15 != 63 && v15 != 35 )
    {
      sub_180023F38((__int64)a2, v15);
      result = (__int64)sub_18002303C(v17, v5 + 1);
      *(_QWORD *)(a1 + 8) = result;
      return result;
    }
    return sub_180023F38((__int64)a2, 0x2Fu);
  }
  result = (unsigned int)a2[3];
  if ( (_DWORD)result )
  {
    a2[1] = result;
    a2[3] = 0;
  }
  if ( *(_DWORD *)(a1 + 16) && (*(_BYTE *)(a1 + 20) & 1) == 0 )
    return sub_180023F38((__int64)a2, 0x2Fu);
  return result;
}
