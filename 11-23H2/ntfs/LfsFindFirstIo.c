/*
 * XREFs of LfsFindFirstIo @ 0x1C00D1F28
 * Callers:
 *     LfsFlushLfcb @ 0x1C0003120 (LfsFlushLfcb.c)
 * Callees:
 *     LfsCurrentAvailSpace @ 0x1C014A4C8 (LfsCurrentAvailSpace.c)
 */

__int64 __fastcall LfsFindFirstIo(
        __int64 a1,
        __int64 a2,
        char a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        __int64 a8)
{
  _QWORD *v8; // rbx
  unsigned int *v9; // r14
  __int64 v10; // r11
  _DWORD *v11; // rsi
  _QWORD *v12; // rbp
  __int64 v14; // r8
  int v15; // edx
  __int64 v16; // rax
  int v17; // edx
  unsigned int v18; // eax
  unsigned int v19; // edx
  int v20; // r8d
  int v21; // r9d
  __int64 v22; // r10
  bool v23; // cc
  __int64 result; // rax
  __int64 v25; // rcx
  int v26; // edx
  int v27; // eax
  unsigned int v28; // r10d
  _QWORD *v29; // r15
  unsigned int v30; // r8d
  int v31; // eax
  int v32; // ecx
  int v33; // r8d
  int v34; // r9d
  __int64 v35; // r10
  unsigned int v36; // ecx
  _QWORD *v37; // r13
  _QWORD *v38; // r8
  unsigned int v39; // ecx
  unsigned int v40; // eax
  unsigned int v41; // edx
  int v42; // r8d
  int v43; // r9d
  __int64 v44; // r10
  __int64 v45; // rdx
  _QWORD *v46; // rcx
  int v47; // edx
  __int64 v48; // rbp
  int v49; // ecx
  __int64 v50; // rcx
  int v51; // ecx
  int v52; // edx
  int v53; // ecx
  __int64 v54; // rdx
  _QWORD *v55; // rcx
  unsigned int v57; // [rsp+78h] [rbp+30h]

  v8 = a4;
  v9 = (unsigned int *)a8;
  v10 = a2;
  v11 = a7;
  LOBYTE(a4) = a3;
  v12 = a5;
  *a6 = v8[5] + *((unsigned int *)v8 + 13);
  *v9 = 1;
  *v11 = 0;
  *a5 = 0LL;
  v14 = v8[9] + *((unsigned int *)v8 + 13);
  v15 = *((_DWORD *)v8 + 27);
  if ( (v15 & 0x20) == 0 && (*(_BYTE *)(a1 + 428) & 8) != 0 )
    v16 = *(_QWORD *)(v14 + 32);
  else
    v16 = v8[12];
  if ( v16 >= v10 && (v15 & 8) == 0 )
  {
    v26 = *((_DWORD *)v8 + 27) & 0x20;
    if ( (_BYTE)a4 )
    {
      if ( v26 )
LABEL_24:
        *v11 |= 1u;
    }
    else if ( !v26 && (*(_DWORD *)(v14 + 16) & 1) != 0 )
    {
      goto LABEL_24;
    }
  }
  v17 = *((_DWORD *)v8 + 27);
  if ( (v17 & 0x20) != 0 )
  {
    *v11 |= 2u;
    goto LABEL_15;
  }
  if ( (v17 & 8) != 0 )
  {
    v17 &= ~8u;
    v39 = *((_DWORD *)v8 + 16) - *((_DWORD *)v8 + 13);
    *((_DWORD *)v8 + 27) = v17;
    if ( v39 < *(_DWORD *)(a1 + 192) )
    {
      *v11 |= 0xCu;
      v40 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40)
                                                  - *((_DWORD *)v8 + 13)
                                                  + *((_DWORD *)v8 + 16)
                                                  - 1))
          / *(_DWORD *)(a1 + 40);
      *v9 = v40;
      v41 = v40 - 1;
      if ( v40 != 1 )
      {
        v42 = *(_DWORD *)(a1 + 40);
        v43 = *((_DWORD *)v8 + 13);
        v44 = v8[9];
        while ( (*(_DWORD *)(v43 + v41 * v42 + v44 + 16) & 1) == 0 )
        {
          if ( !--v41 )
            goto LABEL_59;
        }
        if ( *(_QWORD *)(v43 + v41 * v42 + v44 + 32) >= v10 )
          *v11 |= 1u;
      }
LABEL_59:
      *a5 = v8;
      goto LABEL_15;
    }
  }
  if ( (v17 & 0x42) != 0
    && (unsigned int)(*((_DWORD *)v8 + 16) - *((_DWORD *)v8 + 13)) < *(_DWORD *)(a1 + 192)
    && (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    *v11 |= 4u;
    v18 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40) - *((_DWORD *)v8 + 13) + *((_DWORD *)v8 + 16) - 1))
        / *(_DWORD *)(a1 + 40);
    *v9 = v18;
    v19 = v18 - 1;
    if ( v18 == 1 )
      goto LABEL_15;
    v20 = *(_DWORD *)(a1 + 40);
    v21 = *((_DWORD *)v8 + 13);
    v22 = v8[9];
    while ( (*(_DWORD *)(v21 + v19 * v20 + v22 + 16) & 1) == 0 )
    {
      if ( !--v19 )
        goto LABEL_15;
    }
    v23 = *(_QWORD *)(v21 + v19 * v20 + v22 + 32) < v10;
    goto LABEL_13;
  }
  v27 = *(_DWORD *)(a1 + 428);
  if ( (v27 & 2) == 0 )
  {
    if ( (unsigned int)(*((_DWORD *)v8 + 13) + *(_DWORD *)(a1 + 40)) < *((_DWORD *)v8 + 12) )
    {
      *a5 = v8;
      v52 = *((_DWORD *)v8 + 27);
      if ( (v52 & 0x80u) != 0 && *((_DWORD *)v8 + 13) + 2 * *(_DWORD *)(a1 + 40) == *((_DWORD *)v8 + 12) )
        *((_DWORD *)v8 + 27) = v52 & 0xFFFFFF3F | 0x40;
    }
    goto LABEL_15;
  }
  v28 = 0;
  v29 = 0LL;
  v57 = 0;
  if ( (v27 & 8) == 0 )
  {
    a8 = 0LL;
    a7 = 0LL;
    LfsCurrentAvailSpace(a1, &a8, &a7, a4);
    if ( (__int64)a7 > a8 - *(_QWORD *)(a1 + 384) )
      ExRaiseStatus(-1073741432);
    v45 = v8[3];
    if ( *(_QWORD **)(v45 + 8) != v8 + 3 )
      goto LABEL_101;
    v46 = (_QWORD *)v8[4];
    if ( (_QWORD *)*v46 != v8 + 3 )
      goto LABEL_101;
    LOBYTE(a4) = a3;
    v28 = 0;
    *v46 = v45;
    *(_QWORD *)(v45 + 8) = v46;
    *((_DWORD *)v8 + 27) &= ~2u;
  }
  v30 = *(_DWORD *)(a1 + 40);
  if ( *((_DWORD *)v8 + 12) > v30 )
  {
    *v9 = (*((_DWORD *)v8 + 16) - *((_DWORD *)v8 + 13)) / v30;
    if ( (*((_DWORD *)v8 + 27) & 0xC2) != 0 )
    {
      *a5 = v8;
      v31 = *((_DWORD *)v8 + 27);
      if ( (v31 & 0x80u) != 0 )
        *((_DWORD *)v8 + 27) = v31 & 0xFFFFFF3F | 0x40;
    }
    if ( (_BYTE)a4 )
      goto LABEL_15;
    v32 = *v9 - 1;
    if ( *v9 == 1 )
      goto LABEL_15;
    v33 = *(_DWORD *)(a1 + 40);
    v34 = *((_DWORD *)v8 + 13);
    v35 = v8[9];
    while ( (*(_DWORD *)((unsigned int)(v34 + v32 * v33) + v35 + 16) & 1) == 0 )
    {
      if ( !--v32 )
        goto LABEL_15;
    }
    v23 = *(_QWORD *)((unsigned int)(v34 + v32 * v33) + v35 + 32) < v10;
LABEL_13:
    if ( !v23 )
      *v11 |= 1u;
    goto LABEL_15;
  }
  if ( v8[1] != a1 + 128 )
  {
    do
    {
      if ( (*((_DWORD *)v8 + 27) & 2) != 0 )
        break;
      v36 = *v9;
      if ( *v9 >= 0x40 )
        break;
      v37 = (_QWORD *)v8[1];
      a8 = 0x40000LL;
      v38 = v37 - 1;
      if ( !(v37[4] % 0x40000LL)
        || v37[4] != v8[5] + *((unsigned int *)v8 + 12)
        || (*(_DWORD *)(a1 + 428) & 8) != 0 && (*((_DWORD *)v38 + 27) & 0xA) != 0 )
      {
        if ( v29 )
        {
          v8 = v29;
          *v9 = v28;
        }
        break;
      }
      v47 = 64 - v36;
      if ( 64 - v36 >= (unsigned int)(*((_DWORD *)v38 + 12) / *(_DWORD *)(a1 + 40)) )
        v47 = *((_DWORD *)v38 + 12) / *(_DWORD *)(a1 + 40);
      else
        *v12 = v38;
      *v9 += v47;
      if ( !a3 )
      {
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        {
          if ( v47 )
          {
            v48 = v38[9];
            while ( 1 )
            {
              v49 = --v47 * *(_DWORD *)(a1 + 40);
              v50 = (unsigned int)(*((_DWORD *)v38 + 13) + v49);
              if ( (*(_DWORD *)(v50 + v48 + 16) & 1) != 0 )
                break;
              if ( !v47 )
                goto LABEL_78;
            }
            if ( *(_QWORD *)(v50 + v48 + 32) >= v10 )
              *v11 |= 1u;
LABEL_78:
            v12 = a5;
          }
        }
        else if ( (*(_DWORD *)((unsigned int)(*(_DWORD *)(a1 + 40) * (v47 - 1)) + v38[9] + 16LL) & 1) != 0
               && v38[12] >= v10 )
        {
          *v11 |= 1u;
        }
      }
      if ( (*v11 & 1) == 0 || (v51 = *(_DWORD *)(a1 + 40), v51 == 4096) || ((*((_DWORD *)v38 + 10) + v51) & 0xFFF) != 0 )
      {
        v28 = v57;
      }
      else
      {
        v28 = *v9;
        v29 = v37 - 1;
        v57 = *v9;
      }
      v8 = v37 - 1;
    }
    while ( *v37 != a1 + 128 );
  }
LABEL_15:
  result = *(unsigned int *)(a1 + 428);
  if ( (result & 8) == 0 )
  {
    v53 = *((_DWORD *)v8 + 27);
    if ( (v53 & 2) != 0 )
    {
      result = *(_QWORD *)(a1 + 384);
      if ( *(_QWORD *)(a1 + 400) < result )
      {
        --*v9;
        *v12 = v8;
        goto LABEL_16;
      }
      result = (__int64)(v8 + 3);
      *((_DWORD *)v8 + 27) = v53 & 0xFFFFFFFD;
      v54 = v8[3];
      if ( *(_QWORD **)(v54 + 8) == v8 + 3 )
      {
        v55 = (_QWORD *)v8[4];
        if ( *v55 == result )
        {
          *v55 = v54;
          *(_QWORD *)(v54 + 8) = v55;
          goto LABEL_16;
        }
      }
LABEL_101:
      __fastfail(3u);
    }
  }
LABEL_16:
  if ( !*v12 )
  {
    v25 = v8[1];
    result = a1 + 128;
    if ( v25 == a1 + 128 )
    {
      *v11 |= 1u;
    }
    else
    {
      result = v25 - 8;
      *v12 = v25 - 8;
    }
  }
  return result;
}
