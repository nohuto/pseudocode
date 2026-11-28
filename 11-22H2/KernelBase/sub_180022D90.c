/*
 * XREFs of sub_180022D90 @ 0x180022D90
 * Callers:
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 * Callees:
 *     sub_180020FDC @ 0x180020FDC (sub_180020FDC.c)
 *     sub_180022F8C @ 0x180022F8C (sub_180022F8C.c)
 *     sub_180022FE8 @ 0x180022FE8 (sub_180022FE8.c)
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 *     sub_18002343C @ 0x18002343C (sub_18002343C.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 *     sub_1800240AC @ 0x1800240AC (sub_1800240AC.c)
 */

__int64 __fastcall sub_180022D90(__int64 a1, __int64 a2)
{
  unsigned __int16 *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // ebp
  __int64 v9; // rdx
  __int64 v10; // rcx
  _WORD *v11; // r9
  int v12; // r10d
  unsigned int v13; // r14d
  __int64 v14; // r8
  __int64 v15; // rcx
  __int16 v16; // r8
  const wchar_t *v18; // rbx
  unsigned __int16 v19; // ax
  int v20; // eax
  unsigned __int64 v21; // rax
  unsigned __int16 *v22; // rbx
  int v23; // r10d
  _WORD *i; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  int v30; // ecx
  unsigned __int16 *v31; // rax

  v4 = (unsigned __int16 *)sub_18002303C(a1, *(_QWORD *)(a1 + 8));
  v6 = sub_18002303C(v5, *(_QWORD *)(a1 + 8));
  v8 = 0;
  v13 = sub_180022FE8(v7, v6);
  if ( v13 )
    goto LABEL_10;
  if ( *v11 == 92 )
  {
    if ( *(_WORD *)sub_18002303C(v10, v11 + 1) != 92 )
    {
      v13 = 0;
      goto LABEL_3;
    }
    v13 = 1;
LABEL_10:
    *(_DWORD *)(a1 + 16) = 9;
    if ( !v12 )
    {
      v18 = L"file";
      v19 = 102;
      do
      {
        sub_180023F38(a2, v19);
        v19 = *++v18;
      }
      while ( *v18 );
      sub_180023F38(a2, 58LL);
      v20 = *(_DWORD *)(a1 + 16);
      *(_DWORD *)(a1 + 20) = 8;
      *(_DWORD *)(a2 + 36) |= 0x20001000u;
      *(_DWORD *)a2 = v20;
      *(_DWORD *)(a2 + 28) = 8;
      *(_DWORD *)(a2 + 44) = 8;
      return v13;
    }
    if ( *(_DWORD *)a2 == 9 )
      return v13;
    v31 = (unsigned __int16 *)&unk_18034B34C;
LABEL_28:
    *(_QWORD *)(a1 + 8) = v31;
    return v13;
  }
LABEL_3:
  v14 = *v4;
  while ( (unsigned int)sub_180022F8C((unsigned __int16)v14, v9, v14, v11)
       && (unsigned int)sub_18002343C((unsigned int)(char)v16, 5LL) )
  {
    do
      ++v4;
    while ( (unsigned int)sub_1800240AC(*v4) );
  }
  if ( v16 != 58 )
    return v13;
  v21 = sub_18002303C(v15, *(_QWORD *)(a1 + 8));
  v22 = (unsigned __int16 *)v21;
  v13 = 1;
  if ( v23 )
  {
    for ( i = *(_WORD **)(a2 + 576); v21 <= (unsigned __int64)v4; i = (_WORD *)(v26 + 2) )
    {
      v25 = *v22;
      LOWORD(v25) = v25 + 32;
      if ( (unsigned __int16)(*v22 - 65) > 0x19u )
        LOWORD(v25) = *v22;
      if ( (_WORD)v25 != *i )
        break;
      v21 = sub_18002303C(v25, v22 + 1);
      v22 = (unsigned __int16 *)v21;
    }
    v31 = (unsigned __int16 *)&unk_18034B34C;
    if ( v22 > v4 )
      v31 = v22;
    goto LABEL_28;
  }
  while ( v21 <= (unsigned __int64)v4 )
  {
    v27 = *v22;
    LOWORD(v27) = v27 + 32;
    if ( (unsigned __int16)(*v22 - 65) > 0x19u )
      LOWORD(v27) = *v22;
    sub_180023F38(a2, v27);
    ++v8;
    v21 = sub_18002303C(v28, v22 + 1);
    v22 = (unsigned __int16 *)v21;
  }
  *(_QWORD *)(a1 + 8) = v22;
  v29 = sub_180020FDC(*(WCHAR **)(a2 + 576), v8 - 1, (_DWORD *)(a1 + 20));
  v30 = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 16) = v29;
  *(_DWORD *)(a2 + 28) = v30;
  *(_DWORD *)(a2 + 44) = v30 & 8;
  *(_DWORD *)a2 = v29;
  return v13;
}
