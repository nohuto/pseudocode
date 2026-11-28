/*
 * XREFs of ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@0@Z @ 0x1801BEDD0
 * Callers:
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BBE3C (std--_Med3_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BC628 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_short_std--char_t.c)
 * Callees:
 *     <none>
 */

void __fastcall std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
        __int128 *a1,
        __int128 *a2)
{
  __int128 v2; // xmm2
  __int128 v3; // xmm3
  __int128 v4; // xmm2
  __int128 v5; // xmm3
  __int128 v6; // xmm2
  __int128 v7; // xmm3
  __int128 v8; // xmm2
  __int128 v9; // xmm3

  if ( a1 != a2 )
  {
    v2 = *a1;
    v3 = a1[1];
    *a1 = *a2;
    a1[1] = a2[1];
    *a2 = v2;
    a2[1] = v3;
    v4 = a1[2];
    v5 = a1[3];
    a1[2] = a2[2];
    a1[3] = a2[3];
    a2[2] = v4;
    a2[3] = v5;
    v6 = a1[4];
    v7 = a1[5];
    a1[4] = a2[4];
    a1[5] = a2[5];
    a2[4] = v6;
    a2[5] = v7;
    v8 = a1[6];
    v9 = a1[7];
    a1[6] = a2[6];
    a1[7] = a2[7];
    a2[6] = v8;
    a2[7] = v9;
  }
}
