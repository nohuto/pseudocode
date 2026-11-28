/*
 * XREFs of CopyRectangle @ 0x1800ADF10
 * Callers:
 *     ReadConsoleOutputInternal @ 0x1800AD9E4 (ReadConsoleOutputInternal.c)
 *     WriteConsoleOutputInternal @ 0x1800ADC64 (WriteConsoleOutputInternal.c)
 * Callees:
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

__int64 __fastcall CopyRectangle(char *Src, int a2, __int16 *a3, _DWORD *a4, unsigned int a5, int a6)
{
  int v6; // r15d
  _DWORD *v7; // r14
  __int16 v8; // ax
  __int16 v9; // bp
  __int16 v10; // bp
  __int16 v11; // r13
  __int16 v12; // r13
  char *v13; // r11
  char v14; // r12
  char v15; // r15
  char *v16; // rsi
  unsigned __int64 v17; // rbx
  unsigned __int128 v18; // rax
  unsigned __int64 v19; // r8
  __int16 v21; // r8
  __int16 v22; // dx
  int v23; // [rsp+20h] [rbp-58h]
  __int16 v24; // [rsp+80h] [rbp+8h]
  __int16 v25; // [rsp+88h] [rbp+10h]
  unsigned int v26; // [rsp+90h] [rbp+18h]
  char v27; // [rsp+A0h] [rbp+28h]

  v6 = a3[1];
  v7 = a4;
  v8 = a5;
  v9 = a5 - a6;
  v24 = *a3;
  v25 = a3[1];
  if ( (__int16)(a3[2] - *a3 + 1) <= (__int16)(a5 - a6 + 1) )
    v9 = a3[2] - *a3;
  v10 = v9 + 1;
  v26 = HIWORD(a5);
  v11 = HIWORD(a5) - HIWORD(a6);
  if ( (__int16)(a3[3] - a3[1] + 1) <= (__int16)(HIWORD(a5) - HIWORD(a6) + 1) )
    v11 = a3[3] - a3[1];
  v12 = v11 + 1;
  if ( v10 == (_WORD)a2 )
  {
    if ( (_WORD)v6 )
      v13 = &Src[4 * (*a3 + (__int16)a2 * v6)];
    else
      v13 = Src;
    v14 = 1;
    v27 = 1;
  }
  else
  {
    v14 = 0;
    v27 = 0;
    v13 = 0LL;
  }
  if ( v10 == v8 )
  {
    if ( HIWORD(a6) )
      a4 = (_DWORD *)((char *)a4 + (unsigned int)(4 * ((__int16)a6 + v8 * SHIWORD(a6))));
    v15 = 1;
  }
  else
  {
    v15 = 0;
    a4 = 0LL;
  }
  v23 = (__int16)a2;
  v16 = &Src[4 * (__int16)a2 * SHIWORD(a2)];
  v17 = (unsigned __int64)&v7[v8 * (__int16)v26];
  if ( v14 && v15 )
  {
    v18 = (unsigned __int64)v10 * (unsigned __int128)(unsigned __int64)v12;
    v19 = v10 * (__int64)v12;
    if ( !is_mul_ok(v10, v12) )
      return 3221225621LL;
    if ( v13 < v16
      && v13 >= Src
      && &v13[4 * (_QWORD)v18] <= v16
      && (unsigned __int64)a4 < v17
      && a4 >= v7
      && (unsigned __int64)&a4[v18] <= v17 )
    {
      if ( is_mul_ok(v19, (unsigned int)(DWORD2(v18) + 4)) )
      {
        memmove_0(a4, v13, v19 * (unsigned int)(DWORD2(v18) + 4));
        return 0LL;
      }
      return 3221225621LL;
    }
  }
  else
  {
    v21 = 0;
    if ( v12 <= 0 )
      return 0LL;
    while ( 1 )
    {
      if ( !v15 )
      {
        a4 = (_DWORD *)((char *)v7 + (unsigned int)(4 * ((__int16)a6 + v8 * (v21 + SHIWORD(a6)))));
        if ( (unsigned __int64)a4 >= v17 || a4 < v7 )
          break;
      }
      if ( !v27 )
      {
        v13 = &Src[4 * (v24 + v23 * (v21 + v25))];
        if ( v13 >= v16 || v13 < Src )
          break;
      }
      v22 = 0;
      if ( v10 > 0 )
      {
        while ( v13 < v16 && (unsigned __int64)a4 < v17 )
        {
          ++v22;
          *a4 = *(_DWORD *)v13;
          v13 += 4;
          ++a4;
          if ( v22 >= v10 )
            goto LABEL_41;
        }
        return 3221225485LL;
      }
LABEL_41:
      if ( ++v21 >= v12 )
        return 0LL;
    }
  }
  return 3221225485LL;
}
