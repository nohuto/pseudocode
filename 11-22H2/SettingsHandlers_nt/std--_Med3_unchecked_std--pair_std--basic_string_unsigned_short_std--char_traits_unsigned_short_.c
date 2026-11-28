/*
 * XREFs of std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F2DD8
 * Callers:
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F2634 (std--_Guess_median_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 * Callees:
 *     _lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___ @ 0x1801ECA78 (_lambda_2f47a8503fc3fc182d2a5372fd29eb35_--operator()_std--pair_std--basic_string_unsigned_short.c)
 *     ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAXAEAU12@@Z @ 0x1801FDFCC (-swap@-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActi.c)
 */

char __fastcall std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  __int64 v6; // rcx
  __int128 v7; // xmm2
  __int128 v8; // xmm3
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  __int128 v13; // xmm2
  __int128 v14; // xmm3
  char result; // al
  __int64 v16; // rcx
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  __int128 v19; // xmm2
  __int128 v20; // xmm3
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __int128 v23; // xmm2
  __int128 v24; // xmm3

  if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
         (__int64)a1,
         (__int64)a2,
         (__int64)a1)
    && a2 != a1 )
  {
    v7 = *a2;
    v8 = a2[1];
    *a2 = *a1;
    a2[1] = a1[1];
    *a1 = v7;
    a1[1] = v8;
    v9 = a2[2];
    v10 = a2[3];
    a2[2] = a1[2];
    a2[3] = a1[3];
    a1[2] = v9;
    a1[3] = v10;
    v11 = a2[4];
    v12 = a2[5];
    a2[4] = a1[4];
    a2[5] = a1[5];
    a1[4] = v11;
    a1[5] = v12;
    v13 = a2[6];
    v14 = a2[7];
    a2[6] = a1[6];
    a2[7] = a1[7];
    a1[6] = v13;
    a1[7] = v14;
  }
  result = lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
             v6,
             (__int64)a3,
             (__int64)a2);
  if ( result )
  {
    if ( a3 != a2 )
    {
      v17 = *a3;
      v18 = a3[1];
      *a3 = *a2;
      a3[1] = a2[1];
      *a2 = v17;
      a2[1] = v18;
      v19 = a3[2];
      v20 = a3[3];
      a3[2] = a2[2];
      a3[3] = a2[3];
      a2[2] = v19;
      a2[3] = v20;
      v21 = a3[4];
      v22 = a3[5];
      a3[4] = a2[4];
      a3[5] = a2[5];
      a2[4] = v21;
      a2[5] = v22;
      v23 = a3[6];
      v24 = a3[7];
      a3[6] = a2[6];
      a3[7] = a2[7];
      a2[6] = v23;
      a2[7] = v24;
    }
    result = lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
               v16,
               (__int64)a2,
               (__int64)a1);
    if ( result )
      return std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::swap(a2, a1);
  }
  return result;
}
