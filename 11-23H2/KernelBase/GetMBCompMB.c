/*
 * XREFs of GetMBCompMB @ 0x18013D708
 * Callers:
 *     GetMBDefaultComp @ 0x1800ABDA0 (GetMBDefaultComp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetMBCompMB(
        _QWORD *a1,
        int a2,
        _WORD *a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        int a6,
        __int16 a7,
        _DWORD *a8,
        _DWORD *a9)
{
  _DWORD *v9; // rsi
  _BYTE *v10; // rbx
  BOOL v14; // r14d
  int v15; // r10d
  unsigned __int16 v16; // cx
  __int16 v17; // ax
  __int64 v18; // rdi
  unsigned __int16 v19; // bx
  unsigned __int8 v20; // cl
  int v21; // edx
  __int64 v22; // rcx
  __int16 v23; // ax
  __int64 v24; // rsi
  __int64 v25; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int8 v29; // dl
  unsigned int v30; // r8d
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int16 v33; // cx
  __int64 v34; // rax
  __int16 v35; // cx
  __int64 v36; // rax
  unsigned __int8 v37; // [rsp+30h] [rbp+10h]

  v9 = a9;
  v10 = a4 + 1;
  v14 = (unsigned __int64)(a4 + 1) >= a5;
  *a9 = 0;
  if ( (a2 & 0x50) == 0
    || (*(_WORD *)(qword_180378680
                 + 6LL
                 * *(unsigned __int8 *)((*(_BYTE *)a3 & 0xF)
                                      + qword_180378688
                                      + *(unsigned __int16 *)(qword_180378688
                                                            + 2
                                                            * (((unsigned __int64)*(unsigned __int8 *)a3 >> 4)
                                                             + ((unsigned __int64)*(unsigned __int16 *)(qword_180378688 + 2 * ((unsigned __int64)(unsigned __int16)*a3 >> 8)) >> 1))))
                 + 4) & 0x8001) != 1 )
  {
    if ( (unsigned __int64)a4 >= a5 )
      goto LABEL_32;
    v27 = (unsigned __int16)*a3;
    v28 = a1[7];
    v29 = *(_BYTE *)(v28 + 2 * v27 + 1);
    if ( v29 )
    {
      if ( (unsigned __int64)v10 < a5 )
      {
        *a4 = v29;
        v30 = 2;
        *v10 = *(_BYTE *)(a1[7] + 2LL * (unsigned __int16)*a3);
      }
      else
      {
        v30 = 0;
      }
    }
    else
    {
      v30 = 1;
      *a4 = *(_BYTE *)(v28 + 2 * v27);
    }
    if ( (a2 & 0x400) != 0 )
    {
      if ( v30 == 1 )
      {
        _mm_lfence();
        v31 = *a4;
        v32 = a1[3];
        goto LABEL_53;
      }
      if ( v30 == 2 )
      {
        if ( !a1[6] )
          goto LABEL_58;
        _mm_lfence();
        v36 = *(unsigned __int16 *)(a1[6] + 2LL * *a4);
        if ( !(_WORD)v36 )
          goto LABEL_58;
        _mm_lfence();
        v32 = a1[6];
        v31 = v36 + (unsigned __int8)*v10;
LABEL_53:
        if ( *(_WORD *)(v32 + 2 * v31) != *a3 )
        {
          v33 = *(_WORD *)(a1[2] + 4LL);
          if ( HIBYTE(v33) )
          {
            if ( (unsigned __int64)v10 >= a5 )
            {
LABEL_71:
              v30 = 0;
              goto LABEL_72;
            }
            *a4 = HIBYTE(v33);
            v30 = 2;
            *v10 = v33;
            goto LABEL_57;
          }
          *a4 = v33;
          v30 = 1;
        }
LABEL_58:
        v34 = a1[2];
        v35 = *(_WORD *)(v34 + 4);
        if ( *a4 != (_BYTE)v35 )
          return v30;
        if ( *a3 == *(_WORD *)(v34 + 8) )
          return v30;
        *a8 = 1;
        if ( v35 == a7 )
          return v30;
        if ( !HIBYTE(a7) )
        {
          *a4 = a7;
          return 1;
        }
        if ( (unsigned __int64)v10 < a5 )
        {
          *a4 = HIBYTE(a7);
          v30 = 2;
          *v10 = a7;
        }
        else
        {
          v30 = 0;
        }
        if ( v30 )
          return v30;
        goto LABEL_71;
      }
    }
LABEL_57:
    if ( !v30 )
    {
LABEL_72:
      *a9 = 1;
      return v30;
    }
    goto LABEL_58;
  }
  if ( (a2 & 0x10) != 0 )
    return 0LL;
  v15 = 2;
  if ( a6 < 1 )
  {
    v21 = 0;
    goto LABEL_35;
  }
  if ( a2 >= 0 )
  {
    v16 = *(a4 - 1);
    if ( v16 != a7 )
    {
      if ( a6 <= 1 )
        goto LABEL_13;
      v17 = *(a4 - 2);
      goto LABEL_12;
    }
    return 0LL;
  }
  v16 = *a4;
  if ( v16 == a7 )
    return 0LL;
  if ( a6 <= 1 )
    goto LABEL_13;
  v17 = (unsigned __int8)*v10;
LABEL_12:
  if ( (v16 | (unsigned __int16)(v17 << 8)) == a7 )
    return 0LL;
LABEL_13:
  v18 = (unsigned __int16)*(a3 - 1);
  v19 = *(_WORD *)(a1[7] + 2 * v18);
  v20 = v19;
  if ( HIBYTE(v19) )
  {
    v19 >>= 8;
    v21 = 2;
  }
  else
  {
    v20 = v37;
    v21 = 1;
  }
  if ( (a2 & 0x400) == 0 )
    goto LABEL_19;
  if ( v21 != 1 )
  {
    v24 = a1[6];
    if ( !v24
      || !*(_WORD *)(v24 + 2LL * (unsigned __int8)v19)
      || *(_WORD *)(v24 + 2 * (*(unsigned __int16 *)(v24 + 2LL * (unsigned __int8)v19) + (unsigned __int64)v20)) == (_WORD)v18 )
    {
      goto LABEL_19;
    }
    goto LABEL_28;
  }
  if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v19) != (_WORD)v18 )
  {
LABEL_28:
    v25 = a1[2];
    v19 = HIBYTE(*(_WORD *)(v25 + 4));
    if ( (_BYTE)v19 )
    {
      v21 = 2;
    }
    else
    {
      LOBYTE(v19) = *(_BYTE *)(v25 + 4);
      v21 = 1;
    }
  }
LABEL_19:
  v22 = a1[2];
  v23 = *(_WORD *)(v22 + 4);
  if ( (_BYTE)v19 == (_BYTE)v23 && (_WORD)v18 != *(_WORD *)(v22 + 8) )
  {
    *a8 = 1;
    if ( v23 != a7 )
      v21 = (HIBYTE(a7) != 0) + 1;
  }
  v9 = a9;
  if ( a2 >= 0 )
  {
    v14 = 0;
    a4 -= v21;
  }
LABEL_35:
  if ( (unsigned __int64)a4 >= a5 )
  {
LABEL_32:
    *v9 = 1;
    return 0LL;
  }
  *a8 = 1;
  if ( HIBYTE(a7) )
  {
    if ( v14 )
    {
      v15 = 0;
    }
    else
    {
      *a4 = HIBYTE(a7);
      a4[1] = a7;
    }
    if ( !v15 )
      *v9 = 1;
  }
  else
  {
    *a4 = a7;
    v15 = 1;
  }
  return (unsigned int)(v15 - v21);
}
