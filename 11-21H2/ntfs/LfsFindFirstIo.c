/*
 * XREFs of LfsFindFirstIo @ 0x1C0111B08
 * Callers:
 *     LfsFlushLfcb @ 0x1C000E8D0 (LfsFlushLfcb.c)
 * Callees:
 *     LfsCurrentAvailSpace @ 0x1C011A990 (LfsCurrentAvailSpace.c)
 */

__int64 __fastcall LfsFindFirstIo(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        __int64 a8)
{
  _QWORD *v8; // rbx
  unsigned int *v9; // r14
  __int64 v10; // r11
  _DWORD *v13; // rsi
  __int64 v14; // r9
  int v15; // r8d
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
  int v26; // eax
  unsigned int v27; // r10d
  _QWORD *v28; // rbp
  unsigned int v29; // r8d
  int v30; // eax
  int v31; // ecx
  int v32; // r8d
  int v33; // r9d
  __int64 v34; // r10
  unsigned int v35; // r9d
  _QWORD *v36; // r13
  _QWORD *v37; // r8
  unsigned int v38; // ecx
  unsigned int v39; // eax
  unsigned int v40; // edx
  int v41; // r8d
  int v42; // r9d
  __int64 v43; // r10
  __int64 v44; // rdx
  _QWORD *v45; // rcx
  int v46; // ecx
  int v47; // r9d
  int v48; // r10d
  __int64 v49; // rbx
  bool v50; // cc
  int v51; // ecx
  int v52; // edx
  int v53; // ecx
  __int64 v54; // rdx
  _QWORD *v55; // rcx
  unsigned int v57; // [rsp+78h] [rbp+30h]

  v8 = (_QWORD *)a4;
  v9 = (unsigned int *)a8;
  v10 = a2;
  v13 = a7;
  *a6 = *(_QWORD *)(a4 + 40) + *(unsigned int *)(a4 + 52);
  *v9 = 1;
  *v13 = 0;
  *a5 = 0LL;
  v14 = *(_QWORD *)(a4 + 72) + *(unsigned int *)(a4 + 52);
  v15 = *((_DWORD *)v8 + 27);
  if ( (v15 & 0x20) == 0 && (*(_BYTE *)(a1 + 428) & 8) != 0 )
    v16 = *(_QWORD *)(v14 + 32);
  else
    v16 = v8[12];
  v17 = *((_DWORD *)v8 + 27);
  if ( v16 >= v10 && (v15 & 8) == 0 )
  {
    if ( a3 )
    {
      if ( (v15 & 0x20) != 0 )
      {
LABEL_24:
        *v13 |= 1u;
        v17 = *((_DWORD *)v8 + 27);
      }
    }
    else if ( (v15 & 0x20) == 0 && (*(_DWORD *)(v14 + 16) & 1) != 0 )
    {
      goto LABEL_24;
    }
  }
  if ( (v17 & 0x20) != 0 )
  {
    *v13 |= 2u;
    goto LABEL_15;
  }
  if ( (v17 & 8) == 0
    || (v17 &= ~8u,
        v38 = *((_DWORD *)v8 + 16) - *((_DWORD *)v8 + 13),
        *((_DWORD *)v8 + 27) = v17,
        v38 >= *(_DWORD *)(a1 + 192)) )
  {
    if ( (v17 & 0x42) != 0
      && (unsigned int)(*((_DWORD *)v8 + 16) - *((_DWORD *)v8 + 13)) < *(_DWORD *)(a1 + 192)
      && (*(_DWORD *)(a1 + 428) & 8) != 0 )
    {
      *v13 |= 4u;
      v18 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40)
                                                  - *((_DWORD *)v8 + 13)
                                                  + *((_DWORD *)v8 + 16)
                                                  - 1))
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
    v26 = *(_DWORD *)(a1 + 428);
    if ( (v26 & 2) == 0 )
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
    v27 = 0;
    v28 = 0LL;
    v57 = 0;
    if ( (v26 & 8) == 0 )
    {
      a8 = 0LL;
      a7 = 0LL;
      LfsCurrentAvailSpace(a1, &a8, &a7);
      if ( (__int64)a7 > a8 - *(_QWORD *)(a1 + 384) )
        ExRaiseStatus(-1073741432);
      v44 = v8[3];
      if ( *(_QWORD **)(v44 + 8) != v8 + 3 )
        goto LABEL_102;
      v45 = (_QWORD *)v8[4];
      if ( (_QWORD *)*v45 != v8 + 3 )
        goto LABEL_102;
      *v45 = v44;
      v27 = 0;
      *(_QWORD *)(v44 + 8) = v45;
      *((_DWORD *)v8 + 27) &= ~2u;
    }
    v29 = *(_DWORD *)(a1 + 40);
    if ( *((_DWORD *)v8 + 12) > v29 )
    {
      *v9 = (*((_DWORD *)v8 + 16) - *((_DWORD *)v8 + 13)) / v29;
      if ( (*((_DWORD *)v8 + 27) & 0xC2) != 0 )
      {
        *a5 = v8;
        v30 = *((_DWORD *)v8 + 27);
        if ( (v30 & 0x80u) != 0 )
          *((_DWORD *)v8 + 27) = v30 & 0xFFFFFF3F | 0x40;
      }
      if ( a3 )
        goto LABEL_15;
      v31 = *v9 - 1;
      if ( *v9 == 1 )
        goto LABEL_15;
      v32 = *(_DWORD *)(a1 + 40);
      v33 = *((_DWORD *)v8 + 13);
      v34 = v8[9];
      while ( (*(_DWORD *)((unsigned int)(v33 + v31 * v32) + v34 + 16) & 1) == 0 )
      {
        if ( !--v31 )
          goto LABEL_15;
      }
      v23 = *(_QWORD *)((unsigned int)(v33 + v31 * v32) + v34 + 32) < v10;
LABEL_13:
      if ( !v23 )
        *v13 |= 1u;
      goto LABEL_15;
    }
    if ( v8[1] == a1 + 128 )
      goto LABEL_15;
    while ( 1 )
    {
      if ( (*((_DWORD *)v8 + 27) & 2) != 0 )
        goto LABEL_15;
      v35 = *v9;
      if ( *v9 >= 0x40 )
        goto LABEL_15;
      v36 = (_QWORD *)v8[1];
      a8 = 0x40000LL;
      v37 = v36 - 1;
      if ( !(v36[4] % 0x40000LL)
        || v36[4] != v8[5] + *((unsigned int *)v8 + 12)
        || (*(_DWORD *)(a1 + 428) & 8) != 0 && (*((_DWORD *)v37 + 27) & 0xA) != 0 )
      {
        if ( v28 )
        {
          v8 = v28;
          *v9 = v27;
        }
        goto LABEL_15;
      }
      v46 = 64 - v35;
      if ( 64 - v35 >= (unsigned int)(*((_DWORD *)v37 + 12) / *(_DWORD *)(a1 + 40)) )
      {
        v46 = *((_DWORD *)v37 + 12) / *(_DWORD *)(a1 + 40);
      }
      else
      {
        *a5 = v37;
        v35 = *v9;
      }
      *v9 = v35 + v46;
      if ( !a3 )
      {
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        {
          if ( v46 )
          {
            v47 = *(_DWORD *)(a1 + 40);
            v48 = *((_DWORD *)v37 + 13);
            v49 = v37[9];
            while ( 1 )
            {
              --v46;
              if ( (*(_DWORD *)((unsigned int)(v48 + v47 * v46) + v49 + 16) & 1) != 0 )
                break;
              if ( !v46 )
                goto LABEL_85;
            }
            v50 = *(_QWORD *)((unsigned int)(v48 + v47 * v46) + v49 + 32) < v10;
            goto LABEL_83;
          }
        }
        else if ( (*(_DWORD *)((unsigned int)(*(_DWORD *)(a1 + 40) * (v46 - 1)) + v37[9] + 16LL) & 1) != 0 )
        {
          v50 = v37[12] < v10;
LABEL_83:
          if ( !v50 )
            *v13 |= 1u;
        }
      }
LABEL_85:
      if ( (*v13 & 1) == 0 || (v51 = *(_DWORD *)(a1 + 40), v51 == 4096) || ((*((_DWORD *)v37 + 10) + v51) & 0xFFF) != 0 )
      {
        v27 = v57;
      }
      else
      {
        v27 = *v9;
        v28 = v36 - 1;
        v57 = *v9;
      }
      v8 = v36 - 1;
      if ( *v36 == a1 + 128 )
        goto LABEL_15;
    }
  }
  *v13 |= 0xCu;
  v39 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40) - *((_DWORD *)v8 + 13) + *((_DWORD *)v8 + 16) - 1))
      / *(_DWORD *)(a1 + 40);
  *v9 = v39;
  v40 = v39 - 1;
  if ( v39 != 1 )
  {
    v41 = *(_DWORD *)(a1 + 40);
    v42 = *((_DWORD *)v8 + 13);
    v43 = v8[9];
    while ( (*(_DWORD *)(v42 + v40 * v41 + v43 + 16) & 1) == 0 )
    {
      if ( !--v40 )
        goto LABEL_60;
    }
    if ( *(_QWORD *)(v42 + v40 * v41 + v43 + 32) >= v10 )
      *v13 |= 1u;
  }
LABEL_60:
  *a5 = v8;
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
        *a5 = v8;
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
LABEL_102:
      __fastfail(3u);
    }
  }
LABEL_16:
  if ( !*a5 )
  {
    v25 = v8[1];
    result = a1 + 128;
    if ( v25 == a1 + 128 )
    {
      *v13 |= 1u;
    }
    else
    {
      result = v25 - 8;
      *a5 = v25 - 8;
    }
  }
  return result;
}
