/*
 * XREFs of std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 * Callees:
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 */

void __fastcall std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  signed __int64 v4; // rax
  __int128 *v5; // r15
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r14
  __int128 *v9; // rbp

  v4 = 0xF0F0F0F0F0F0F0F1uLL * (((char *)a3 - (char *)a1) >> 3);
  v5 = a3;
  if ( v4 > 40 )
  {
    v6 = (v4 + 1) >> 3;
    v7 = 136 * v6;
    v8 = 272 * v6;
    v9 = (__int128 *)((char *)a1 + 136 * v6);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      a1,
      v9,
      &a1[17 * v6]);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      (__int128 *)((char *)a2 - v7),
      a2,
      (__int128 *)((char *)a2 + v7));
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      &v5[v8 / 0xFFFFFFFFFFFFFFF0uLL],
      (__int128 *)((char *)v5 - v7),
      v5);
    a3 = (__int128 *)((char *)v5 - v7);
    a1 = v9;
  }
  std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
    a1,
    a2,
    a3);
}
