/*
 * XREFs of std::_Guess_median_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x180134F50
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x18013527C (std--_Partition_by_median_guess_unchecked_std--pair_int_std--basic_string_unsigned_short_std--ch.c)
 * Callees:
 *     std::_Med3_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801351D0 (std--_Med3_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_unsigned_sh.c)
 */

__int64 __fastcall std::_Guess_median_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdi
  signed __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r10
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // rdx

  v4 = a3;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((a3 - a1) >> 3);
  if ( v5 > 40 )
  {
    v6 = 5 * ((v5 + 1) >> 3);
    v7 = 8 * v6 + a1;
    std::_Med3_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
      a1,
      v7,
      16 * v6 + a1);
    std::_Med3_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
      a2 - v8,
      a2,
      v8 + a2);
    std::_Med3_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
      v4 - v10,
      v4 - v9,
      v4);
    a3 = v11;
    a1 = v7;
  }
  return std::_Med3_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
           a1,
           a2,
           a3);
}
