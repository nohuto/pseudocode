/*
 * XREFs of sub_180023C94 @ 0x180023C94
 * Callers:
 *     sub_18001DAB4 @ 0x18001DAB4 (sub_18001DAB4.c)
 * Callees:
 *     sub_180020CB0 @ 0x180020CB0 (sub_180020CB0.c)
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 *     sub_1800240AC @ 0x1800240AC (sub_1800240AC.c)
 *     sub_18008115C @ 0x18008115C (sub_18008115C.c)
 */

__int64 __fastcall sub_180023C94(__int64 a1, _DWORD *a2)
{
  _WORD *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _WORD *v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int16 v11; // si
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 v16; // r9
  unsigned __int64 v17; // rdx
  int v18; // eax
  unsigned __int16 v19; // ax
  __int64 v20; // rcx
  unsigned __int16 v21; // ax
  __int64 v22; // rcx

  v4 = sub_18002303C(a1, *(_WORD **)(a1 + 8));
  v5 = (unsigned __int16)*v4;
  if ( (_WORD)v5 == 47 || (_WORD)v5 == 92 )
  {
    sub_180023F38(a2, v5);
    v4 = sub_18002303C(v6, v4 + 1);
    v7 = (unsigned __int16)*v4;
    if ( (_WORD)v7 == 47 || (_WORD)v7 == 92 )
    {
      sub_180023F38(a2, v7);
      v4 = sub_18002303C(v8, v4 + 1);
    }
  }
  sub_180020CB0((__int64)a2);
  a2[2] = a2[1];
  v9 = v4;
  v10 = (unsigned __int16)*v4;
  v11 = 64;
  if ( (_WORD)v10 )
  {
    v12 = (unsigned __int16)v10;
    do
    {
      v10 = (unsigned __int16)v12;
      if ( (_WORD)v12 == 47
        || (_WORD)v12 == 58
        || (_WORD)v12 == 92
        || (_WORD)v12 == 63
        || (_WORD)v12 == 35
        || (_WORD)v12 == 64 )
      {
        break;
      }
      if ( (unsigned __int16)(v12 - 65) <= 0x19u )
        LOWORD(v12) = v12 + 32;
      sub_180023F38(a2, v12);
      do
        ++v4;
      while ( (unsigned int)sub_1800240AC((unsigned __int16)*v4) );
      v12 = (unsigned __int16)v10;
    }
    while ( (_WORD)v10 );
  }
  if ( (_WORD)v10 != 58 )
  {
LABEL_18:
    if ( (_WORD)v10 != 64 )
      goto LABEL_19;
    goto LABEL_34;
  }
  do
  {
    v4 = sub_18002303C(v10, v4 + 1);
    v10 = (unsigned __int16)*v4;
    if ( (unsigned int)v10 <= 0x3F )
    {
      v17 = 0x8400800800000001uLL;
      if ( _bittest64((const __int64 *)&v17, v10) )
        break;
    }
  }
  while ( (_DWORD)v10 != 92 && (_WORD)v10 != 64 );
  if ( (_WORD)v10 != 64 )
  {
    v4 = (_WORD *)sub_18008115C(a1, v16, a2);
    LOWORD(v10) = *v4;
    goto LABEL_18;
  }
LABEL_34:
  v18 = a2[2];
  v4 = v9;
  if ( v18 )
  {
    a2[1] = v18;
    a2[2] = 0;
  }
  v19 = *v9;
  if ( *v9 == 64 )
  {
    v11 = 64;
  }
  else
  {
    do
    {
      sub_180023F38(a2, v19);
      v4 = sub_18002303C(v20, v4 + 1);
      v19 = *v4;
    }
    while ( *v4 != 64 );
  }
  do
  {
    v21 = v11;
    if ( v11 == 92 || v11 == 47 || v11 == 58 )
      break;
    if ( v11 == 63 || v11 == 35 )
      goto LABEL_19;
    if ( (unsigned __int16)(v11 - 65) <= 0x19u )
      v11 += 32;
    sub_180023F38(a2, v11);
    v4 = sub_18002303C(v22, v4 + 1);
    v21 = *v4;
    v11 = *v4;
  }
  while ( *v4 );
  if ( v21 == 58 )
    v4 = (_WORD *)sub_18008115C(a1, v4, a2);
LABEL_19:
  a2[2] = 0;
  a2[10] = 0;
  *(_QWORD *)(a1 + 8) = v4;
  v13 = (unsigned __int16)*v4;
  if ( (_WORD)v13 )
  {
    if ( (_WORD)v13 != 63 && (_WORD)v13 != 35 )
    {
      sub_180023F38(a2, v13);
      result = (__int64)sub_18002303C(v14, v4 + 1);
      *(_QWORD *)(a1 + 8) = result;
      return result;
    }
    return sub_180023F38(a2, 47LL);
  }
  result = (unsigned int)a2[3];
  if ( (_DWORD)result )
  {
    a2[1] = result;
    a2[3] = 0;
  }
  if ( *(_DWORD *)(a1 + 16) && (*(_BYTE *)(a1 + 20) & 1) == 0 )
    return sub_180023F38(a2, 47LL);
  return result;
}
