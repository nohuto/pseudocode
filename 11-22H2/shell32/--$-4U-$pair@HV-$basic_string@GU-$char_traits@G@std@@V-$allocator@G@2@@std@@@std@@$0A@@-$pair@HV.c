/*
 * XREFs of ??$?4U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@$0A@@?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180579268
 * Callers:
 *     std::_Insertion_sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x180134228 (std--_Insertion_sort_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_u.c)
 *     std::_Pop_heap_hole_by_index_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x18013472C (std--_Pop_heap_hole_by_index_std--pair_int_std--basic_string_unsigned_short_std--char_traits_uns.c)
 *     std::_Pop_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x180134810 (std--_Pop_heap_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18002CF00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::pair<int,std::wstring>::operator=<std::pair<int,std::wstring>,0>(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rbx
  _OWORD *v3; // rsi

  v2 = a2 + 2;
  v3 = (_OWORD *)(a1 + 8);
  *(_DWORD *)a1 = *a2;
  if ( (_DWORD *)(a1 + 8) != a2 + 2 )
  {
    std::wstring::_Tidy_deallocate((_QWORD *)(a1 + 8));
    *v3 = *(_OWORD *)v2;
    v3[1] = *((_OWORD *)v2 + 1);
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 7LL;
    *(_WORD *)v2 = 0;
  }
  return a1;
}
