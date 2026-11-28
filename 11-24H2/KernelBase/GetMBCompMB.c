/*
 * XREFs of GetMBCompMB @ 0x180043710
 * Callers:
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetMBCompMB(
        _QWORD *a1,
        int a2,
        _WORD *a3,
        _BYTE *a4,
        unsigned __int64 a5,
        int a6,
        __int16 a7,
        _DWORD *a8,
        _DWORD *a9)
{
  _BYTE *v9; // r12
  int v10; // ebp
  _BYTE *v11; // r10
  _WORD *v12; // r15
  BOOL v13; // esi
  __int16 v16; // dx
  unsigned int v17; // r8d
  __int64 v18; // rax
  __int16 v19; // dx
  __int64 v21; // r9
  __int16 v22; // cx
  unsigned __int16 v23; // cx
  __int64 v24; // r12
  unsigned __int16 v25; // cx
  int v26; // edx
  __int16 v27; // r9
  __int64 v28; // r15
  __int64 v29; // rax
  __int64 v30; // rax
  __int16 v31; // cx
  bool v32; // zf
  _DWORD *v33; // rax
  char v34; // [rsp+38h] [rbp+10h]

  v9 = a4 + 1;
  v10 = 0;
  v11 = a4;
  v12 = a3;
  v13 = (unsigned __int64)(a4 + 1) >= a5;
  *a9 = 0;
  if ( (a2 & 0x50) == 0
    || (*(_WORD *)(qword_1803AFCC0
                 + 6LL
                 * *(unsigned __int8 *)((*a3 & 0xF)
                                      + qword_1803AFCC8
                                      + *(unsigned __int16 *)(qword_1803AFCC8
                                                            + 2
                                                            * (((unsigned __int64)(unsigned __int8)*a3 >> 4)
                                                             + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCC8 + 2 * ((unsigned __int64)(unsigned __int16)*a3 >> 8)) >> 1))))
                 + 4) & 0x8001) != 1 )
  {
    if ( (unsigned __int64)a4 >= a5 )
    {
LABEL_9:
      *a9 = 1;
      return 0LL;
    }
    v16 = *(_WORD *)(a1[7] + 2LL * (unsigned __int16)*a3);
    if ( HIBYTE(v16) )
    {
      if ( (unsigned __int64)v9 >= a5 )
      {
        v17 = 0;
      }
      else
      {
        *a4 = HIBYTE(v16);
        v17 = 2;
        *v9 = *(_BYTE *)(a1[7] + 2LL * (unsigned __int16)*v12);
      }
    }
    else
    {
      *a4 = v16;
      v17 = 1;
    }
    if ( (a2 & 0x400) == 0 )
    {
LABEL_6:
      if ( !v17 )
      {
LABEL_14:
        *a9 = 1;
        return v17;
      }
      goto LABEL_7;
    }
    if ( v17 == 1 )
    {
      _mm_lfence();
      if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)*a4) == *v12 )
        goto LABEL_7;
    }
    else
    {
      if ( v17 != 2 )
        goto LABEL_6;
      if ( !a1[6]
        || (_mm_lfence(), v21 = *(unsigned __int16 *)(a1[6] + 2LL * (unsigned __int8)*a4), !(_WORD)v21)
        || (_mm_lfence(), *(_WORD *)(a1[6] + 2 * (v21 + (unsigned __int8)v11[1])) == *v12) )
      {
LABEL_7:
        v18 = a1[2];
        v19 = *(_WORD *)(v18 + 4);
        if ( *v11 != (_BYTE)v19 )
          return v17;
        if ( *v12 == *(_WORD *)(v18 + 8) )
          return v17;
        *a8 = 1;
        if ( v19 == a7 )
          return v17;
        if ( !HIBYTE(a7) )
        {
          *v11 = a7;
          return 1;
        }
        if ( (unsigned __int64)v9 < a5 )
        {
          *v11 = HIBYTE(a7);
          v17 = 2;
          v11[1] = a7;
        }
        else
        {
          v17 = 0;
        }
        if ( v17 )
          return v17;
        goto LABEL_74;
      }
    }
    v22 = *(_WORD *)(a1[2] + 4LL);
    if ( HIBYTE(v22) )
    {
      if ( (unsigned __int64)v9 >= a5 )
      {
LABEL_74:
        v17 = 0;
        goto LABEL_14;
      }
      *v11 = HIBYTE(v22);
      v17 = 2;
      v11[1] = v22;
      goto LABEL_6;
    }
    *v11 = v22;
    v17 = 1;
    goto LABEL_7;
  }
  if ( (a2 & 0x10) != 0 )
    return 0LL;
  if ( a6 < 1 )
  {
    v26 = 0;
    goto LABEL_62;
  }
  if ( a2 < 0 )
  {
    v23 = (unsigned __int8)*a4;
    if ( v23 == a7 || a6 > 1 && (v23 | (unsigned __int16)((unsigned __int8)*v9 << 8)) == a7 )
      return 0LL;
  }
  else if ( (unsigned __int8)*(a4 - 1) == a7 || a6 > 1 && _byteswap_ushort(*((_WORD *)a4 - 1)) == a7 )
  {
    return 0LL;
  }
  v24 = (unsigned __int16)*(a3 - 1);
  v25 = *(_WORD *)(a1[7] + 2 * v24);
  LOBYTE(a3) = v25;
  if ( HIBYTE(v25) )
  {
    v26 = 2;
    LOWORD(a3) = HIBYTE(v25);
  }
  else
  {
    LOBYTE(v25) = v34;
    v26 = 1;
  }
  LOBYTE(v27) = (_BYTE)a3;
  if ( (a2 & 0x400) == 0 )
    goto LABEL_54;
  if ( v26 != 1 )
  {
    v28 = a1[6];
    if ( v28 )
    {
      v29 = *(unsigned __int16 *)(v28 + 2LL * (unsigned __int8)a3);
      if ( (_WORD)v29 )
      {
        if ( *(_WORD *)(v28 + 2 * (v29 + (unsigned __int8)v25)) != (_WORD)v24 )
          goto LABEL_51;
      }
    }
LABEL_54:
    v30 = a1[2];
    v31 = *(_WORD *)(v30 + 4);
    if ( (_BYTE)v27 != (_BYTE)v31 )
      goto LABEL_58;
    goto LABEL_55;
  }
  if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)a3) == (_WORD)v24 )
    goto LABEL_54;
LABEL_51:
  v30 = a1[2];
  v27 = HIBYTE(*(_WORD *)(v30 + 4));
  if ( (_BYTE)v27 )
  {
    v26 = 2;
    goto LABEL_54;
  }
  v31 = *(_WORD *)(v30 + 4);
  v26 = 1;
LABEL_55:
  v32 = (_WORD)v24 == *(_WORD *)(v30 + 8);
  v33 = a8;
  if ( v32 )
    goto LABEL_59;
  *a8 = 1;
  if ( v31 == a7 )
    goto LABEL_59;
  v26 = (HIBYTE(a7) != 0) + 1;
LABEL_58:
  v33 = a8;
LABEL_59:
  if ( a2 < 0 )
    goto LABEL_63;
  v13 = 0;
  v11 -= v26;
LABEL_62:
  v33 = a8;
LABEL_63:
  if ( (unsigned __int64)v11 >= a5 )
    goto LABEL_9;
  *v33 = 1;
  if ( HIBYTE(a7) )
  {
    if ( !v13 )
    {
      *v11 = HIBYTE(a7);
      v10 = 2;
      v11[1] = a7;
    }
    if ( !v10 )
      *a9 = 1;
  }
  else
  {
    *v11 = a7;
    v10 = 1;
  }
  return (unsigned int)(v10 - v26);
}
