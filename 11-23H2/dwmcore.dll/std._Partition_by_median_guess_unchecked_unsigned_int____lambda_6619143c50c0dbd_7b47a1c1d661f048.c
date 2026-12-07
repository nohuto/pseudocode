/*
 * XREFs of std::_Partition_by_median_guess_unchecked_unsigned_int____lambda_6619143c50c0dbd69fd5d8cfbdd2e280___
 * Callers:
 *     std::_Sort_unchecked_unsigned_int____lambda_6619143c50c0dbd69fd5d8cfbdd2e280___
 * Callees:
 *     std::_Guess_median_unchecked_unsigned_int____lambda_6619143c50c0dbd69fd5d8cfbdd2e280___
 */

char **__fastcall std::_Partition_by_median_guess_unchecked_unsigned_int____lambda_6619143c50c0dbd69fd5d8cfbdd2e280___(
        char **a1,
        char *a2,
        char *a3,
        __int64 a4)
{
  char *v7; // rbx
  __int64 v8; // r9
  char *v9; // rdx
  __int64 v10; // r10
  __int64 v11; // rax
  float v12; // xmm1_4
  char *v13; // rcx
  __int64 v14; // r8
  float v15; // xmm0_4
  __int64 v16; // rcx
  float v17; // xmm1_4
  float v18; // xmm0_4
  char *v19; // r8
  char *v20; // r10
  __int64 v21; // rcx
  __int64 v22; // r11
  float v23; // xmm1_4
  float v24; // xmm0_4
  int v25; // eax
  bool v26; // zf
  char *v27; // r11
  __int64 v28; // rcx
  __int64 v29; // rbp
  float v30; // xmm0_4
  float v31; // xmm1_4
  int v32; // eax
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  char **result; // rax

  v7 = &a2[4 * ((a3 - a2) >> 3)];
  std::_Guess_median_unchecked_unsigned_int____lambda_6619143c50c0dbd69fd5d8cfbdd2e280___(a2, v7, (_DWORD *)a3 - 1, a4);
  v9 = v7 + 4;
  if ( a2 < v7 )
  {
    v10 = *(_QWORD *)(v8 + 1064);
    v11 = *(unsigned int *)v7;
    do
    {
      v12 = *(float *)(v10 + 4 * v11);
      v13 = v7 - 4;
      v14 = *((unsigned int *)v7 - 1);
      v15 = *(float *)(v10 + 4 * v14);
      if ( v15 > v12 )
      {
        break;
      }
      v11 = (unsigned int)v14;
      if ( v12 > v15 )
      {
        break;
      }
      v7 -= 4;
    }
    while ( a2 < v13 );
  }
  if ( v9 < a3 )
  {
    v16 = *(_QWORD *)(v8 + 1064);
    v17 = *(float *)(v16 + 4LL * *(unsigned int *)v7);
    do
    {
      v18 = *(float *)(v16 + 4LL * *(unsigned int *)v9);
      if ( v18 > v17 )
      {
        break;
      }
      if ( v17 > v18 )
      {
        break;
      }
      v9 += 4;
    }
    while ( v9 < a3 );
  }
  v19 = v9;
  v20 = v7;
  while ( 1 )
  {
    while ( v19 < a3 )
    {
      v21 = *(_QWORD *)(v8 + 1064);
      v22 = *(unsigned int *)v19;
      v23 = *(float *)(v21 + 4 * v22);
      v24 = *(float *)(v21 + 4LL * *(unsigned int *)v7);
      if ( v24 > v23 )
      {
        goto LABEL_17;
      }
      if ( v23 > v24 )
      {
        break;
      }
      if ( v9 != v19 )
      {
        v25 = *(_DWORD *)v9;
        *(_DWORD *)v9 = v22;
        *(_DWORD *)v19 = v25;
      }
      v9 += 4;
LABEL_17:
      v19 += 4;
    }
    v26 = v20 == a2;
    if ( v20 > a2 )
    {
      v27 = v20 - 4;
      do
      {
        v28 = *(_QWORD *)(v8 + 1064);
        v29 = *(unsigned int *)v27;
        v30 = *(float *)(v28 + 4 * v29);
        v31 = *(float *)(v28 + 4LL * *(unsigned int *)v7);
        if ( v30 <= v31 )
        {
          if ( v31 > v30 )
          {
            break;
          }
          v7 -= 4;
          if ( v7 != v27 )
          {
            v32 = *(_DWORD *)v7;
            *(_DWORD *)v7 = v29;
            *(_DWORD *)v27 = v32;
          }
        }
        v20 -= 4;
        v27 -= 4;
      }
      while ( a2 < v20 );
      v26 = v20 == a2;
    }
    if ( v26 )
    {
      break;
    }
    v20 -= 4;
    if ( v19 != a3 )
    {
      v37 = *(_DWORD *)v19;
      *(_DWORD *)v19 = *(_DWORD *)v20;
      *(_DWORD *)v20 = v37;
      goto LABEL_17;
    }
    v7 -= 4;
    if ( v20 != v7 )
    {
      v35 = *(_DWORD *)v20;
      *(_DWORD *)v20 = *(_DWORD *)v7;
      *(_DWORD *)v7 = v35;
    }
    v36 = *(_DWORD *)v7;
    v9 -= 4;
    *(_DWORD *)v7 = *(_DWORD *)v9;
    *(_DWORD *)v9 = v36;
  }
  if ( v19 != a3 )
  {
    if ( v9 != v19 )
    {
      v33 = *(_DWORD *)v7;
      *(_DWORD *)v7 = *(_DWORD *)v9;
      *(_DWORD *)v9 = v33;
    }
    v34 = *(_DWORD *)v7;
    v9 += 4;
    *(_DWORD *)v7 = *(_DWORD *)v19;
    v7 += 4;
    *(_DWORD *)v19 = v34;
    goto LABEL_17;
  }
  result = a1;
  *a1 = v7;
  a1[1] = v9;
  return result;
}
