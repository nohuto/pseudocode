/*
 * XREFs of LfsFindFirstIo
 * Callers:
 *     LfsFlushLfcb
 * Callees:
 *     LfsCurrentAvailSpace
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
  unsigned int *v9; // r14
  __int64 v10; // r11
  _DWORD *v11; // rsi
  char v12; // r9
  _QWORD *v13; // rbp
  __int64 v15; // r8
  int v16; // edx
  __int64 v17; // rax
  int v18; // edx
  unsigned int v19; // eax
  unsigned int v20; // edx
  int v21; // r8d
  int v22; // r9d
  __int64 v23; // r10
  bool v24; // cc
  __int64 result; // rax
  __int64 v26; // rcx
  int v27; // edx
  int v28; // eax
  unsigned int v29; // r10d
  _QWORD *v30; // r15
  unsigned int v31; // r8d
  int v32; // eax
  int v33; // ecx
  int v34; // r8d
  int v35; // r9d
  __int64 v36; // r10
  unsigned int v37; // ecx
  _QWORD *v38; // r13
  _QWORD *v39; // r8
  unsigned int v40; // ecx
  unsigned int v41; // eax
  unsigned int v42; // edx
  int v43; // r8d
  int v44; // r9d
  __int64 v45; // r10
  __int64 v46; // rdx
  _QWORD *v47; // rcx
  int v48; // edx
  __int64 v49; // rbp
  int v50; // ecx
  __int64 v51; // rcx
  int v52; // ecx
  int v53; // edx
  int v54; // ecx
  __int64 v55; // rdx
  _QWORD *v56; // rcx
  unsigned int v58; // [rsp+78h] [rbp+30h]

  v9 = (unsigned int *)a8;
  v10 = a2;
  v11 = a7;
  v12 = a3;
  v13 = a5;
  *a6 = a4[5] + *((unsigned int *)a4 + 13);
  *v9 = 1;
  *v11 = 0;
  *a5 = 0LL;
  v15 = a4[9] + *((unsigned int *)a4 + 13);
  v16 = *((_DWORD *)a4 + 27);
  if ( (v16 & 0x20) == 0 && (*(_BYTE *)(a1 + 428) & 8) != 0 )
  {
    v17 = *(_QWORD *)(v15 + 32);
  }
  else
  {
    v17 = a4[12];
  }
  if ( v17 >= v10 && (v16 & 8) == 0 )
  {
    v27 = *((_DWORD *)a4 + 27) & 0x20;
    if ( v12 )
    {
      if ( v27 )
      {
LABEL_24:
        *v11 |= 1u;
      }
    }
    else if ( !v27 && (*(_DWORD *)(v15 + 16) & 1) != 0 )
    {
      goto LABEL_24;
    }
  }
  v18 = *((_DWORD *)a4 + 27);
  if ( (v18 & 0x20) != 0 )
  {
    *v11 |= 2u;
    goto LABEL_15;
  }
  if ( (v18 & 8) != 0 )
  {
    v18 &= ~8u;
    v40 = *((_DWORD *)a4 + 16) - *((_DWORD *)a4 + 13);
    *((_DWORD *)a4 + 27) = v18;
    if ( v40 < *(_DWORD *)(a1 + 192) )
    {
      *v11 |= 0xCu;
      v41 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40)
                                                  - *((_DWORD *)a4 + 13)
                                                  + *((_DWORD *)a4 + 16)
                                                  - 1))
          / *(_DWORD *)(a1 + 40);
      *v9 = v41;
      v42 = v41 - 1;
      if ( v41 != 1 )
      {
        v43 = *(_DWORD *)(a1 + 40);
        v44 = *((_DWORD *)a4 + 13);
        v45 = a4[9];
        while ( (*(_DWORD *)(v44 + v42 * v43 + v45 + 16) & 1) == 0 )
        {
          if ( !--v42 )
          {
            goto LABEL_59;
          }
        }
        if ( *(_QWORD *)(v44 + v42 * v43 + v45 + 32) >= v10 )
        {
          *v11 |= 1u;
        }
      }
LABEL_59:
      *a5 = a4;
      goto LABEL_15;
    }
  }
  if ( (v18 & 0x42) != 0
    && (unsigned int)(*((_DWORD *)a4 + 16) - *((_DWORD *)a4 + 13)) < *(_DWORD *)(a1 + 192)
    && (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    *v11 |= 4u;
    v19 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40) - *((_DWORD *)a4 + 13) + *((_DWORD *)a4 + 16) - 1))
        / *(_DWORD *)(a1 + 40);
    *v9 = v19;
    v20 = v19 - 1;
    if ( v19 == 1 )
    {
      goto LABEL_15;
    }
    v21 = *(_DWORD *)(a1 + 40);
    v22 = *((_DWORD *)a4 + 13);
    v23 = a4[9];
    while ( (*(_DWORD *)(v22 + v20 * v21 + v23 + 16) & 1) == 0 )
    {
      if ( !--v20 )
      {
        goto LABEL_15;
      }
    }
    v24 = *(_QWORD *)(v22 + v20 * v21 + v23 + 32) < v10;
    goto LABEL_13;
  }
  v28 = *(_DWORD *)(a1 + 428);
  if ( (v28 & 2) == 0 )
  {
    if ( (unsigned int)(*((_DWORD *)a4 + 13) + *(_DWORD *)(a1 + 40)) < *((_DWORD *)a4 + 12) )
    {
      *a5 = a4;
      v53 = *((_DWORD *)a4 + 27);
      if ( (v53 & 0x80u) != 0 && *((_DWORD *)a4 + 13) + 2 * *(_DWORD *)(a1 + 40) == *((_DWORD *)a4 + 12) )
      {
        *((_DWORD *)a4 + 27) = v53 & 0xFFFFFF3F | 0x40;
      }
    }
    goto LABEL_15;
  }
  v29 = 0;
  v30 = 0LL;
  v58 = 0;
  if ( (v28 & 8) == 0 )
  {
    a8 = 0LL;
    a7 = 0LL;
    LfsCurrentAvailSpace(a1, &a8, &a7);
    if ( (__int64)a7 > a8 - *(_QWORD *)(a1 + 384) )
    {
      ExRaiseStatus(STATUS_LOG_FILE_FULL);
    }
    v46 = a4[3];
    if ( *(_QWORD **)(v46 + 8) != a4 + 3 )
    {
      goto LABEL_101;
    }
    v47 = (_QWORD *)a4[4];
    if ( (_QWORD *)*v47 != a4 + 3 )
    {
      goto LABEL_101;
    }
    v12 = a3;
    v29 = 0;
    *v47 = v46;
    *(_QWORD *)(v46 + 8) = v47;
    *((_DWORD *)a4 + 27) &= ~2u;
  }
  v31 = *(_DWORD *)(a1 + 40);
  if ( *((_DWORD *)a4 + 12) > v31 )
  {
    *v9 = (*((_DWORD *)a4 + 16) - *((_DWORD *)a4 + 13)) / v31;
    if ( (*((_DWORD *)a4 + 27) & 0xC2) != 0 )
    {
      *a5 = a4;
      v32 = *((_DWORD *)a4 + 27);
      if ( (v32 & 0x80u) != 0 )
      {
        *((_DWORD *)a4 + 27) = v32 & 0xFFFFFF3F | 0x40;
      }
    }
    if ( v12 )
    {
      goto LABEL_15;
    }
    v33 = *v9 - 1;
    if ( *v9 == 1 )
    {
      goto LABEL_15;
    }
    v34 = *(_DWORD *)(a1 + 40);
    v35 = *((_DWORD *)a4 + 13);
    v36 = a4[9];
    while ( (*(_DWORD *)((unsigned int)(v35 + v33 * v34) + v36 + 16) & 1) == 0 )
    {
      if ( !--v33 )
      {
        goto LABEL_15;
      }
    }
    v24 = *(_QWORD *)((unsigned int)(v35 + v33 * v34) + v36 + 32) < v10;
LABEL_13:
    if ( !v24 )
    {
      *v11 |= 1u;
    }
    goto LABEL_15;
  }
  if ( a4[1] != a1 + 128 )
  {
    do
    {
      if ( (*((_DWORD *)a4 + 27) & 2) != 0 )
      {
        break;
      }
      v37 = *v9;
      if ( *v9 >= 0x40 )
      {
        break;
      }
      v38 = (_QWORD *)a4[1];
      a8 = 0x40000LL;
      v39 = v38 - 1;
      if ( !(v38[4] % 0x40000LL)
        || v38[4] != a4[5] + *((unsigned int *)a4 + 12)
        || (*(_DWORD *)(a1 + 428) & 8) != 0 && (*((_DWORD *)v39 + 27) & 0xA) != 0 )
      {
        if ( v30 )
        {
          a4 = v30;
          *v9 = v29;
        }
        break;
      }
      v48 = 64 - v37;
      if ( 64 - v37 >= (unsigned int)(*((_DWORD *)v39 + 12) / *(_DWORD *)(a1 + 40)) )
      {
        v48 = *((_DWORD *)v39 + 12) / *(_DWORD *)(a1 + 40);
      }
      else
      {
        *v13 = v39;
      }
      *v9 += v48;
      if ( !a3 )
      {
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        {
          if ( v48 )
          {
            v49 = v39[9];
            while ( 1 )
            {
              v50 = --v48 * *(_DWORD *)(a1 + 40);
              v51 = (unsigned int)(*((_DWORD *)v39 + 13) + v50);
              if ( (*(_DWORD *)(v51 + v49 + 16) & 1) != 0 )
              {
                break;
              }
              if ( !v48 )
              {
                goto LABEL_78;
              }
            }
            if ( *(_QWORD *)(v51 + v49 + 32) >= v10 )
            {
              *v11 |= 1u;
            }
LABEL_78:
            v13 = a5;
          }
        }
        else if ( (*(_DWORD *)((unsigned int)(*(_DWORD *)(a1 + 40) * (v48 - 1)) + v39[9] + 16LL) & 1) != 0
               && v39[12] >= v10 )
        {
          *v11 |= 1u;
        }
      }
      if ( (*v11 & 1) == 0 || (v52 = *(_DWORD *)(a1 + 40), v52 == 4096) || ((*((_DWORD *)v39 + 10) + v52) & 0xFFF) != 0 )
      {
        v29 = v58;
      }
      else
      {
        v29 = *v9;
        v30 = v38 - 1;
        v58 = *v9;
      }
      a4 = v38 - 1;
    }
    while ( *v38 != a1 + 128 );
  }
LABEL_15:
  result = *(unsigned int *)(a1 + 428);
  if ( (result & 8) == 0 )
  {
    v54 = *((_DWORD *)a4 + 27);
    if ( (v54 & 2) != 0 )
    {
      result = *(_QWORD *)(a1 + 384);
      if ( *(_QWORD *)(a1 + 400) < result )
      {
        --*v9;
        *v13 = a4;
        goto LABEL_16;
      }
      result = (__int64)(a4 + 3);
      *((_DWORD *)a4 + 27) = v54 & 0xFFFFFFFD;
      v55 = a4[3];
      if ( *(_QWORD **)(v55 + 8) == a4 + 3 )
      {
        v56 = (_QWORD *)a4[4];
        if ( *v56 == result )
        {
          *v56 = v55;
          *(_QWORD *)(v55 + 8) = v56;
          goto LABEL_16;
        }
      }
LABEL_101:
      __fastfail(3u);
    }
  }
LABEL_16:
  if ( !*v13 )
  {
    v26 = a4[1];
    result = a1 + 128;
    if ( v26 == a1 + 128 )
    {
      *v11 |= 1u;
    }
    else
    {
      result = v26 - 8;
      *v13 = v26 - 8;
    }
  }
  return result;
}
