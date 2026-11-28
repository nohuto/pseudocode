/*
 * XREFs of std::_Med3_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801351D0
 * Callers:
 *     std::_Guess_median_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x180134F50 (std--_Guess_median_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_uns.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Med3_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
        int *a1,
        unsigned int *a2,
        __int64 a3)
{
  int v3; // r9d
  __int128 v4; // xmm2
  __int128 v5; // xmm3
  unsigned int v6; // r9d
  __int64 result; // rax
  __int128 v8; // xmm2
  __int128 v9; // xmm3
  unsigned int v10; // r8d
  __int128 v11; // xmm2
  __int128 v12; // xmm3

  v3 = *a2;
  if ( (int)*a2 > *a1 && a2 != (unsigned int *)a1 )
  {
    *a2 = *a1;
    *a1 = v3;
    v4 = *(_OWORD *)(a2 + 2);
    v5 = *(_OWORD *)(a2 + 6);
    *(_OWORD *)(a2 + 2) = *(_OWORD *)(a1 + 2);
    *(_OWORD *)(a2 + 6) = *(_OWORD *)(a1 + 6);
    *(_OWORD *)(a1 + 2) = v4;
    *(_OWORD *)(a1 + 6) = v5;
  }
  v6 = *(_DWORD *)a3;
  result = *a2;
  if ( *(_DWORD *)a3 > (int)result )
  {
    if ( (unsigned int *)a3 != a2 )
    {
      *(_DWORD *)a3 = result;
      *a2 = v6;
      v8 = *(_OWORD *)(a3 + 8);
      v9 = *(_OWORD *)(a3 + 24);
      *(_OWORD *)(a3 + 8) = *(_OWORD *)(a2 + 2);
      *(_OWORD *)(a3 + 24) = *(_OWORD *)(a2 + 6);
      *(_OWORD *)(a2 + 2) = v8;
      *(_OWORD *)(a2 + 6) = v9;
    }
    v10 = *a2;
    result = (unsigned int)*a1;
    if ( (int)*a2 > (int)result && a2 != (unsigned int *)a1 )
    {
      *a2 = result;
      *a1 = v10;
      v11 = *(_OWORD *)(a2 + 2);
      v12 = *(_OWORD *)(a2 + 6);
      *(_OWORD *)(a2 + 2) = *(_OWORD *)(a1 + 2);
      *(_OWORD *)(a2 + 6) = *(_OWORD *)(a1 + 6);
      *(_OWORD *)(a1 + 2) = v11;
      *(_OWORD *)(a1 + 6) = v12;
    }
  }
  return result;
}
