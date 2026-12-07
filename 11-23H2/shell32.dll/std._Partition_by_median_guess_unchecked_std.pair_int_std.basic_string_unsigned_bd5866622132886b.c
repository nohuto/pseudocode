/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___
 * Callers:
 *     std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___
 * Callees:
 *     std::_Guess_median_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___
 */

int **__fastcall std::_Partition_by_median_guess_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
        int **a1,
        int *a2,
        unsigned __int64 a3)
{
  int *v6; // rbx
  int *v7; // rdx
  signed int v8; // eax
  signed int v9; // ecx
  unsigned __int64 v10; // r8
  signed int v11; // eax
  int *v12; // r8
  int *v13; // r9
  __int128 *v14; // rcx
  int v15; // r10d
  int v16; // eax
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  bool v19; // zf
  int *v20; // rcx
  int v21; // r10d
  unsigned int v22; // eax
  __int128 v23; // xmm2
  __int128 v24; // xmm3
  unsigned int v25; // ecx
  __int128 v26; // xmm2
  __int128 v27; // xmm3
  unsigned int v28; // ecx
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  int v31; // ecx
  __int128 v32; // xmm2
  __int128 v33; // xmm3
  unsigned int v34; // ecx
  __int128 v35; // xmm2
  __int128 v36; // xmm3
  int v37; // ecx
  __int128 v38; // xmm2
  __int128 v39; // xmm3
  int **result; // rax

  v6 = &a2[10 * ((__int64)(0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a3 - (_QWORD)a2) >> 3)) >> 1)];
  std::_Guess_median_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
    a2,
    (unsigned int *)v6,
    a3 - 40);
  v7 = v6 + 10;
  if ( a2 < v6 )
  {
    v8 = *v6;
    do
    {
      v9 = v8;
      v10 = (unsigned __int64)(v6 - 10);
      v8 = *(v6 - 10);
      if ( v8 > v9 )
      {
        break;
      }
      if ( v8 < v9 )
      {
        break;
      }
      v6 -= 10;
    }
    while ( (unsigned __int64)a2 < v10 );
  }
  if ( (unsigned __int64)v7 < a3 )
  {
    v11 = *v6;
    do
    {
      if ( *v7 > v11 )
      {
        break;
      }
      if ( *v7 < v11 )
      {
        break;
      }
      v7 += 10;
    }
    while ( (unsigned __int64)v7 < a3 );
  }
  v12 = v7;
  v13 = v6;
  while ( 1 )
  {
    if ( (unsigned __int64)v12 < a3 )
    {
      v14 = (__int128 *)(v7 + 2);
      do
      {
        v15 = *v12;
        if ( *v6 <= *v12 )
        {
          if ( *v6 < v15 )
          {
            break;
          }
          if ( v7 != v12 )
          {
            v16 = *v7;
            *v7 = v15;
            *v12 = v16;
            v17 = *v14;
            v18 = v14[1];
            *v14 = *(_OWORD *)(v12 + 2);
            v14[1] = *(_OWORD *)(v12 + 6);
            *(_OWORD *)(v12 + 2) = v17;
            *(_OWORD *)(v12 + 6) = v18;
          }
          v7 += 10;
          v14 = (__int128 *)((char *)v14 + 40);
        }
        v12 += 10;
      }
      while ( (unsigned __int64)v12 < a3 );
    }
    v19 = v13 == a2;
    if ( v13 > a2 )
    {
      v20 = v13 - 10;
      do
      {
        v21 = *v20;
        if ( *v20 <= *v6 )
        {
          if ( v21 < *v6 )
          {
            break;
          }
          v6 -= 10;
          if ( v6 != v20 )
          {
            v22 = *v6;
            *v6 = v21;
            *v20 = v22;
            v23 = *(_OWORD *)(v6 + 2);
            v24 = *(_OWORD *)(v6 + 6);
            *(_OWORD *)(v6 + 2) = *(_OWORD *)(v20 + 2);
            *(_OWORD *)(v6 + 6) = *(_OWORD *)(v20 + 6);
            *(_OWORD *)(v20 + 2) = v23;
            *(_OWORD *)(v20 + 6) = v24;
          }
        }
        v13 -= 10;
        v20 -= 10;
      }
      while ( a2 < v13 );
      v19 = v13 == a2;
    }
    if ( v19 )
    {
      break;
    }
    v13 -= 10;
    if ( v12 == (int *)a3 )
    {
      v6 -= 10;
      if ( v13 != v6 )
      {
        v31 = *v13;
        *v13 = *v6;
        *v6 = v31;
        v32 = *(_OWORD *)(v13 + 2);
        v33 = *(_OWORD *)(v13 + 6);
        *(_OWORD *)(v13 + 2) = *(_OWORD *)(v6 + 2);
        *(_OWORD *)(v13 + 6) = *(_OWORD *)(v6 + 6);
        *(_OWORD *)(v6 + 2) = v32;
        *(_OWORD *)(v6 + 6) = v33;
      }
      v7 -= 10;
      if ( v6 != v7 )
      {
        v34 = *v6;
        *v6 = *v7;
        *v7 = v34;
        v35 = *(_OWORD *)(v6 + 2);
        v36 = *(_OWORD *)(v6 + 6);
        *(_OWORD *)(v6 + 2) = *(_OWORD *)(v7 + 2);
        *(_OWORD *)(v6 + 6) = *(_OWORD *)(v7 + 6);
        *(_OWORD *)(v7 + 2) = v35;
        *(_OWORD *)(v7 + 6) = v36;
      }
    }
    else
    {
      if ( v12 != v13 )
      {
        v37 = *v12;
        *v12 = *v13;
        *v13 = v37;
        v38 = *(_OWORD *)(v12 + 2);
        v39 = *(_OWORD *)(v12 + 6);
        *(_OWORD *)(v12 + 2) = *(_OWORD *)(v13 + 2);
        *(_OWORD *)(v12 + 6) = *(_OWORD *)(v13 + 6);
        *(_OWORD *)(v13 + 2) = v38;
        *(_OWORD *)(v13 + 6) = v39;
      }
LABEL_43:
      v12 += 10;
    }
  }
  if ( v12 != (int *)a3 )
  {
    if ( v7 != v12 && v6 != v7 )
    {
      v25 = *v6;
      *v6 = *v7;
      *v7 = v25;
      v26 = *(_OWORD *)(v6 + 2);
      v27 = *(_OWORD *)(v6 + 6);
      *(_OWORD *)(v6 + 2) = *(_OWORD *)(v7 + 2);
      *(_OWORD *)(v6 + 6) = *(_OWORD *)(v7 + 6);
      *(_OWORD *)(v7 + 2) = v26;
      *(_OWORD *)(v7 + 6) = v27;
    }
    v7 += 10;
    if ( v6 != v12 )
    {
      v28 = *v6;
      *v6 = *v12;
      *v12 = v28;
      v29 = *(_OWORD *)(v6 + 2);
      v30 = *(_OWORD *)(v6 + 6);
      *(_OWORD *)(v6 + 2) = *(_OWORD *)(v12 + 2);
      *(_OWORD *)(v6 + 6) = *(_OWORD *)(v12 + 6);
      *(_OWORD *)(v12 + 2) = v29;
      *(_OWORD *)(v12 + 6) = v30;
    }
    v6 += 10;
    goto LABEL_43;
  }
  *a1 = v6;
  result = a1;
  a1[1] = v7;
  return result;
}
