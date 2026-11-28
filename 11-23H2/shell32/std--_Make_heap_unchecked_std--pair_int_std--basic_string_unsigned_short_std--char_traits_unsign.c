/*
 * XREFs of std::_Make_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801350F8
 * Callers:
 *     std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801356AC (std--_Sort_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_unsigned_sh.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180056670 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     std::_Pop_heap_hole_by_index_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801354FC (std--_Pop_heap_hole_by_index_std--pair_int_std--basic_string_unsigned_short_std--char_traits_uns.c)
 */

__int64 __fastcall std::_Make_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 result; // rax
  signed __int64 v5; // rsi
  __int64 v7; // rdi
  _QWORD *v8; // r14
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  int v11; // [rsp+20h] [rbp-68h]
  int v12; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v13[2]; // [rsp+38h] [rbp-50h] BYREF

  result = 0xCCCCCCCCCCCCCCCDuLL;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((a2 - a1) >> 3);
  v7 = v5 >> 1;
  if ( v5 >> 1 > 0 )
  {
    v8 = (_QWORD *)(a1 - 8 + 40 * v7);
    do
    {
      v9 = *(_OWORD *)(v8 - 3);
      --v7;
      v10 = *(_OWORD *)(v8 - 1);
      v12 = *((_DWORD *)v8 - 8);
      *(v8 - 1) = 0LL;
      *v8 = 7LL;
      *((_WORD *)v8 - 12) = 0;
      v13[0] = v9;
      LOBYTE(v11) = a3;
      v13[1] = v10;
      std::_Pop_heap_hole_by_index_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_828c3aa7cd913f3e12abd86ed075fbef___(
        a1,
        v7,
        v5,
        &v12,
        v11);
      result = std::wstring::_Tidy_deallocate(v13);
      v8 -= 5;
    }
    while ( v7 > 0 );
  }
  return result;
}
