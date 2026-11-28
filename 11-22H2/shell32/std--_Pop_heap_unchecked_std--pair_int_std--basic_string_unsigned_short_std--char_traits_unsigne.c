/*
 * XREFs of std::_Pop_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x180134810
 * Callers:
 *     std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801348DC (std--_Sort_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_unsigned_sh.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18002CF00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     std::_Pop_heap_hole_by_index_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x18013472C (std--_Pop_heap_hole_by_index_std--pair_int_std--basic_string_unsigned_short_std--char_traits_uns.c)
 *     ??$?4U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@$0A@@?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180579268 (--$-4U-$pair@HV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@$0A@@-$pair@HV.c)
 */

__int64 __fastcall std::_Pop_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  __int128 v5; // xmm1
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v7[2]; // [rsp+38h] [rbp-40h] BYREF

  result = 0xCCCCCCCCCCCCCCCDuLL * ((a2 - a1) >> 3);
  if ( result >= 2 )
  {
    v4 = a2 - 40;
    v7[0] = *(_OWORD *)(a2 - 32);
    v5 = *(_OWORD *)(a2 - 40 + 24);
    v6 = *(_DWORD *)(a2 - 40);
    *(_QWORD *)(v4 + 24) = 0LL;
    v7[1] = v5;
    *(_WORD *)(v4 + 8) = 0;
    *(_QWORD *)(v4 + 32) = 7LL;
    std::pair<int,std::wstring>::operator=<std::pair<int,std::wstring>,0>(a2 - 40, a1);
    std::_Pop_heap_hole_by_index_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_828c3aa7cd913f3e12abd86ed075fbef___(
      a1,
      0LL,
      0xCCCCCCCCCCCCCCCDuLL * ((v4 - a1) >> 3),
      &v6);
    return std::wstring::_Tidy_deallocate(v7);
  }
  return result;
}
