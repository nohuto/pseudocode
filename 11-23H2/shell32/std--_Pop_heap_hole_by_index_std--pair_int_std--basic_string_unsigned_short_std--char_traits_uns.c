/*
 * XREFs of std::_Pop_heap_hole_by_index_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801354FC
 * Callers:
 *     std::_Make_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801350F8 (std--_Make_heap_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_unsign.c)
 *     std::_Pop_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801355E0 (std--_Pop_heap_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 * Callees:
 *     ??$?4U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@$0A@@?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180578988 (--$-4U-$pair@HV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@$0A@@-$pair@HV.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_828c3aa7cd913f3e12abd86ed075fbef___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 v5; // rbp
  __int64 v7; // r9
  __int64 i; // rbx
  __int64 v11; // rbx
  _DWORD *v12; // rdx

  v5 = (a3 - 1) >> 1;
  v7 = a2;
  for ( i = a2; i < v5; v7 = i )
  {
    i = 2 * i + 1 + (*(_DWORD *)(a1 + 80 * i + 80) <= *(_DWORD *)(a1 + 80 * i + 40));
    std::pair<int,std::wstring>::operator=<std::pair<int,std::wstring>,0>(a1 + 40 * v7, a1 + 40 * i);
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    std::pair<int,std::wstring>::operator=<std::pair<int,std::wstring>,0>(a1 + 40 * v7, a1 + 40 * (a3 - 1));
    v7 = a3 - 1;
  }
  if ( a2 < v7 )
  {
    do
    {
      v11 = (v7 - 1) >> 1;
      v12 = (_DWORD *)(a1 + 40 * v11);
      if ( *v12 <= *a4 )
        break;
      std::pair<int,std::wstring>::operator=<std::pair<int,std::wstring>,0>(a1 + 40 * v7, v12);
      v7 = v11;
    }
    while ( a2 < v11 );
  }
  return std::pair<int,std::wstring>::operator=<std::pair<int,std::wstring>,0>(a1 + 40 * v7, a4);
}
