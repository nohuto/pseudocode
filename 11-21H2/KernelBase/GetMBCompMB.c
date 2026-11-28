/*
 * XREFs of GetMBCompMB @ 0x18010A904
 * Callers:
 *     GetMBDefaultComp @ 0x18005AFF0 (GetMBDefaultComp.c)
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
        unsigned __int16 a7,
        _DWORD *a8,
        _DWORD *a9)
{
  _DWORD *v9; // r15
  _BYTE *v10; // rbx
  int v11; // r10d
  BOOL v15; // ebp
  unsigned __int16 v16; // cx
  __int16 v17; // ax
  __int64 v18; // r13
  __int64 v19; // rax
  unsigned __int8 v20; // r15
  unsigned __int8 v21; // al
  unsigned __int8 v22; // cl
  __int16 v23; // bx
  int v24; // edi
  unsigned int v25; // edx
  __int64 v26; // rcx
  __int16 v27; // ax
  __int64 v28; // r15
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int8 v34; // dl
  unsigned int v35; // r8d
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int16 v38; // cx
  __int64 v39; // rdx
  __int64 v40; // rax
  __int16 v41; // dx
  __int16 v42; // ax
  unsigned __int8 v43; // [rsp+28h] [rbp+10h]

  v9 = a9;
  v10 = a4 + 1;
  v11 = 0;
  v15 = (unsigned __int64)(a4 + 1) >= a5;
  *a9 = 0;
  if ( (a2 & 0x50) == 0
    || (*(_WORD *)(qword_18033A5E0
                 + 6LL
                 * *(unsigned __int8 *)((*(_BYTE *)a3 & 0xF)
                                      + qword_18033A5E8
                                      + *(unsigned __int16 *)(qword_18033A5E8
                                                            + 2
                                                            * (((unsigned __int64)*(unsigned __int8 *)a3 >> 4)
                                                             + ((unsigned __int64)*(unsigned __int16 *)(qword_18033A5E8 + 2 * ((unsigned __int64)(unsigned __int16)*a3 >> 8)) >> 1))))
                 + 4) & 0x8001) != 1 )
  {
    if ( (unsigned __int64)a4 >= a5 )
      goto LABEL_41;
    v32 = (unsigned __int16)*a3;
    v33 = a1[7];
    v34 = *(_BYTE *)(v33 + 2 * v32 + 1);
    if ( v34 )
    {
      if ( (unsigned __int64)v10 < a5 )
      {
        *a4 = v34;
        v35 = 2;
        *v10 = *(_BYTE *)(a1[7] + 2LL * (unsigned __int16)*a3);
      }
      else
      {
        v35 = 0;
      }
    }
    else
    {
      v35 = 1;
      *a4 = *(_BYTE *)(v33 + 2 * v32);
    }
    if ( (a2 & 0x400) != 0 )
    {
      if ( v35 == 1 )
      {
        _mm_lfence();
        v36 = *a4;
        v37 = a1[3];
        goto LABEL_51;
      }
      if ( v35 == 2 )
      {
        if ( !a1[6] )
          goto LABEL_61;
        _mm_lfence();
        v39 = *(unsigned __int16 *)(a1[6] + 2LL * *a4);
        if ( !(_WORD)v39 )
          goto LABEL_61;
        _mm_lfence();
        v37 = a1[6];
        v36 = (unsigned __int8)*v10 + v39;
LABEL_51:
        if ( *(_WORD *)(v37 + 2 * v36) != *a3 )
        {
          v38 = *(_WORD *)(a1[2] + 4LL);
          if ( HIBYTE(v38) )
          {
            if ( (unsigned __int64)v10 >= a5 )
            {
LABEL_67:
              v35 = 0;
              goto LABEL_71;
            }
            *a4 = HIBYTE(v38);
            v35 = 2;
            *v10 = v38;
          }
          else
          {
            *a4 = v38;
            v35 = 1;
          }
        }
LABEL_61:
        v40 = a1[2];
        v41 = *(_WORD *)(v40 + 4);
        if ( *a4 != (_BYTE)v41 )
          return v35;
        if ( *a3 == *(_WORD *)(v40 + 8) )
          return v35;
        *a8 = 1;
        if ( v41 == a7 )
          return v35;
        v42 = HIBYTE(a7);
        if ( !HIBYTE(a7) )
        {
          v35 = 1;
          LOBYTE(v42) = a7;
          goto LABEL_69;
        }
        if ( (unsigned __int64)v10 < a5 )
        {
          *v10 = a7;
          v35 = 2;
LABEL_69:
          *a4 = v42;
          return v35;
        }
        goto LABEL_67;
      }
    }
    if ( !v35 )
    {
LABEL_71:
      *a9 = 1;
      return v35;
    }
    goto LABEL_61;
  }
  if ( (a2 & 0x10) != 0 )
    return 0LL;
  if ( a6 < 1 )
  {
    v25 = 0;
    goto LABEL_33;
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
  v19 = a1[7];
  v20 = *(_BYTE *)(v19 + 2 * v18 + 1);
  v21 = *(_BYTE *)(v19 + 2 * v18);
  v43 = v21;
  v22 = v20;
  if ( !v20 )
    v22 = v21;
  LOBYTE(v23) = v22;
  v24 = (v20 != 0) + 1;
  v25 = v24;
  if ( (a2 & 0x400) == 0 )
    goto LABEL_19;
  if ( v20 )
  {
    v28 = a1[6];
    if ( !v28 )
      goto LABEL_18;
    v29 = *(unsigned __int16 *)(v28 + 2LL * v22);
    v25 = v24;
    if ( !(_WORD)v29 || *(_WORD *)(v28 + 2 * (v29 + v43)) == (_WORD)v18 )
      goto LABEL_19;
LABEL_26:
    v30 = a1[2];
    v23 = HIBYTE(*(_WORD *)(v30 + 4));
    if ( (_BYTE)v23 )
    {
      v25 = 2;
    }
    else
    {
      LOBYTE(v23) = *(_BYTE *)(v30 + 4);
      v25 = 1;
    }
    goto LABEL_19;
  }
  if ( *(_WORD *)(a1[3] + 2LL * v22) != (_WORD)v18 )
    goto LABEL_26;
LABEL_18:
  v25 = v24;
LABEL_19:
  v26 = a1[2];
  v27 = *(_WORD *)(v26 + 4);
  if ( (_BYTE)v23 == (_BYTE)v27 && (_WORD)v18 != *(_WORD *)(v26 + 8) )
  {
    *a8 = 1;
    if ( v27 != a7 )
      v25 = (HIBYTE(a7) != 0) + 1;
  }
  if ( !v25 )
    goto LABEL_41;
  v9 = a9;
  if ( a2 >= 0 )
  {
    v15 = 0;
    a4 -= v25;
  }
LABEL_33:
  if ( (unsigned __int64)a4 >= a5 )
  {
LABEL_41:
    *a9 = 1;
    return 0LL;
  }
  *a8 = 1;
  if ( HIBYTE(a7) )
  {
    if ( v15 )
    {
      *v9 = 1;
    }
    else
    {
      *a4 = HIBYTE(a7);
      v11 = 2;
      a4[1] = a7;
    }
  }
  else
  {
    *a4 = a7;
    v11 = 1;
  }
  return v11 - v25;
}
