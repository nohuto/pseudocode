/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x18013527C
 * Callers:
 *     std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801356AC (std--_Sort_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_unsigned_sh.c)
 * Callees:
 *     std::_Guess_median_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x180134F50 (std--_Guess_median_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_uns.c)
 */

unsigned __int64 *__fastcall std::_Partition_by_median_guess_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  int v8; // eax
  int v9; // ecx
  unsigned __int64 v10; // r8
  int v11; // eax
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9
  __int128 *v14; // rcx
  int v15; // r10d
  int v16; // eax
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  bool v19; // zf
  unsigned __int64 v20; // rcx
  int v21; // r10d
  int v22; // eax
  __int128 v23; // xmm2
  __int128 v24; // xmm3
  int v25; // ecx
  __int128 v26; // xmm2
  __int128 v27; // xmm3
  int v28; // ecx
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  int v31; // ecx
  __int128 v32; // xmm2
  __int128 v33; // xmm3
  int v34; // ecx
  __int128 v35; // xmm2
  __int128 v36; // xmm3
  int v37; // ecx
  __int128 v38; // xmm2
  __int128 v39; // xmm3
  unsigned __int64 *result; // rax

  v6 = a2 + 40 * ((__int64)(0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a3 - a2) >> 3)) >> 1);
  std::_Guess_median_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
    a2,
    v6,
    a3 - 40);
  v7 = v6 + 40;
  if ( a2 < v6 )
  {
    v8 = *(_DWORD *)v6;
    do
    {
      v9 = v8;
      v10 = v6 - 40;
      v8 = *(_DWORD *)(v6 - 40);
      if ( v8 > v9 )
        break;
      if ( v8 < v9 )
        break;
      v6 -= 40LL;
    }
    while ( a2 < v10 );
  }
  if ( v7 < a3 )
  {
    v11 = *(_DWORD *)v6;
    do
    {
      if ( *(_DWORD *)v7 > v11 )
        break;
      if ( *(_DWORD *)v7 < v11 )
        break;
      v7 += 40LL;
    }
    while ( v7 < a3 );
  }
  v12 = v7;
  v13 = v6;
  while ( 1 )
  {
    if ( v12 < a3 )
    {
      v14 = (__int128 *)(v7 + 8);
      do
      {
        v15 = *(_DWORD *)v12;
        if ( *(_DWORD *)v6 <= *(_DWORD *)v12 )
        {
          if ( *(_DWORD *)v6 < v15 )
            break;
          if ( v7 != v12 )
          {
            v16 = *(_DWORD *)v7;
            *(_DWORD *)v7 = v15;
            *(_DWORD *)v12 = v16;
            v17 = *v14;
            v18 = v14[1];
            *v14 = *(_OWORD *)(v12 + 8);
            v14[1] = *(_OWORD *)(v12 + 24);
            *(_OWORD *)(v12 + 8) = v17;
            *(_OWORD *)(v12 + 24) = v18;
          }
          v7 += 40LL;
          v14 = (__int128 *)((char *)v14 + 40);
        }
        v12 += 40LL;
      }
      while ( v12 < a3 );
    }
    v19 = v13 == a2;
    if ( v13 > a2 )
    {
      v20 = v13 - 40;
      do
      {
        v21 = *(_DWORD *)v20;
        if ( *(_DWORD *)v20 <= *(_DWORD *)v6 )
        {
          if ( v21 < *(_DWORD *)v6 )
            break;
          v6 -= 40LL;
          if ( v6 != v20 )
          {
            v22 = *(_DWORD *)v6;
            *(_DWORD *)v6 = v21;
            *(_DWORD *)v20 = v22;
            v23 = *(_OWORD *)(v6 + 8);
            v24 = *(_OWORD *)(v6 + 24);
            *(_OWORD *)(v6 + 8) = *(_OWORD *)(v20 + 8);
            *(_OWORD *)(v6 + 24) = *(_OWORD *)(v20 + 24);
            *(_OWORD *)(v20 + 8) = v23;
            *(_OWORD *)(v20 + 24) = v24;
          }
        }
        v13 -= 40LL;
        v20 -= 40LL;
      }
      while ( a2 < v13 );
      v19 = v13 == a2;
    }
    if ( v19 )
      break;
    v13 -= 40LL;
    if ( v12 == a3 )
    {
      v6 -= 40LL;
      if ( v13 != v6 )
      {
        v31 = *(_DWORD *)v13;
        *(_DWORD *)v13 = *(_DWORD *)v6;
        *(_DWORD *)v6 = v31;
        v32 = *(_OWORD *)(v13 + 8);
        v33 = *(_OWORD *)(v13 + 24);
        *(_OWORD *)(v13 + 8) = *(_OWORD *)(v6 + 8);
        *(_OWORD *)(v13 + 24) = *(_OWORD *)(v6 + 24);
        *(_OWORD *)(v6 + 8) = v32;
        *(_OWORD *)(v6 + 24) = v33;
      }
      v7 -= 40LL;
      if ( v6 != v7 )
      {
        v34 = *(_DWORD *)v6;
        *(_DWORD *)v6 = *(_DWORD *)v7;
        *(_DWORD *)v7 = v34;
        v35 = *(_OWORD *)(v6 + 8);
        v36 = *(_OWORD *)(v6 + 24);
        *(_OWORD *)(v6 + 8) = *(_OWORD *)(v7 + 8);
        *(_OWORD *)(v6 + 24) = *(_OWORD *)(v7 + 24);
        *(_OWORD *)(v7 + 8) = v35;
        *(_OWORD *)(v7 + 24) = v36;
      }
    }
    else
    {
      if ( v12 != v13 )
      {
        v37 = *(_DWORD *)v12;
        *(_DWORD *)v12 = *(_DWORD *)v13;
        *(_DWORD *)v13 = v37;
        v38 = *(_OWORD *)(v12 + 8);
        v39 = *(_OWORD *)(v12 + 24);
        *(_OWORD *)(v12 + 8) = *(_OWORD *)(v13 + 8);
        *(_OWORD *)(v12 + 24) = *(_OWORD *)(v13 + 24);
        *(_OWORD *)(v13 + 8) = v38;
        *(_OWORD *)(v13 + 24) = v39;
      }
LABEL_43:
      v12 += 40LL;
    }
  }
  if ( v12 != a3 )
  {
    if ( v7 != v12 && v6 != v7 )
    {
      v25 = *(_DWORD *)v6;
      *(_DWORD *)v6 = *(_DWORD *)v7;
      *(_DWORD *)v7 = v25;
      v26 = *(_OWORD *)(v6 + 8);
      v27 = *(_OWORD *)(v6 + 24);
      *(_OWORD *)(v6 + 8) = *(_OWORD *)(v7 + 8);
      *(_OWORD *)(v6 + 24) = *(_OWORD *)(v7 + 24);
      *(_OWORD *)(v7 + 8) = v26;
      *(_OWORD *)(v7 + 24) = v27;
    }
    v7 += 40LL;
    if ( v6 != v12 )
    {
      v28 = *(_DWORD *)v6;
      *(_DWORD *)v6 = *(_DWORD *)v12;
      *(_DWORD *)v12 = v28;
      v29 = *(_OWORD *)(v6 + 8);
      v30 = *(_OWORD *)(v6 + 24);
      *(_OWORD *)(v6 + 8) = *(_OWORD *)(v12 + 8);
      *(_OWORD *)(v6 + 24) = *(_OWORD *)(v12 + 24);
      *(_OWORD *)(v12 + 8) = v29;
      *(_OWORD *)(v12 + 24) = v30;
    }
    v6 += 40LL;
    goto LABEL_43;
  }
  *a1 = v6;
  result = a1;
  a1[1] = v7;
  return result;
}
