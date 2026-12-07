/*
 * XREFs of std::_Pop_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___
 * Callers:
 *     std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___
 * Callees:
 *     ??$?4U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@$0A@@?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     std::_Pop_heap_hole_by_index_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_828c3aa7cd913f3e12abd86ed075fbef___
 */

__int64 __fastcall std::_Pop_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
        _DWORD *a1,
        __int64 a2,
        char a3)
{
  __int64 result; // rax
  __int64 v6; // rdi
  __int128 v7; // xmm1
  __int64 v8; // [rsp+20h] [rbp-58h]
  int v9; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-40h] BYREF

  result = 0xCCCCCCCCCCCCCCCDuLL * ((a2 - (__int64)a1) >> 3);
  if ( result >= 2 )
  {
    v6 = a2 - 40;
    v10[0] = *(_OWORD *)(a2 - 32);
    v7 = *(_OWORD *)(a2 - 40 + 24);
    v9 = *(_DWORD *)(a2 - 40);
    *(_QWORD *)(v6 + 24) = 0LL;
    v10[1] = v7;
    *(_WORD *)(v6 + 8) = 0;
    *(_QWORD *)(v6 + 32) = 7LL;
    std::pair<int,std::wstring>::operator=<std::pair<int,std::wstring>,0>((_DWORD *)(a2 - 40), a1);
    LOBYTE(v8) = a3;
    std::_Pop_heap_hole_by_index_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_828c3aa7cd913f3e12abd86ed075fbef___(
      (__int64)a1,
      0LL,
      0xCCCCCCCCCCCCCCCDuLL * ((v6 - (__int64)a1) >> 3),
      &v9,
      v8);
    return std::wstring::_Tidy_deallocate((__int64)v10);
  }
  return result;
}
