/*
 * XREFs of std::_Make_heap_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C9A00
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CAB90 (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CA314 (std--_Pop_heap_hole_by_index_std--basic_string_unsigned_short_std--char_traits_unsigned_short__s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Make_heap_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-68h]
  _OWORD v10[2]; // [rsp+30h] [rbp-58h] BYREF

  v5 = (a2 - a1) >> 5;
  v6 = (a2 - a1) >> 6;
  if ( v6 > 0 )
  {
    v7 = a1 + 32 * v6;
    do
    {
      --v6;
      v7 -= 32LL;
      v10[0] = *(_OWORD *)v7;
      v10[1] = *(_OWORD *)(v7 + 16);
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_QWORD *)(v7 + 24) = 7LL;
      *(_WORD *)v7 = 0;
      LOBYTE(v9) = a3;
      std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
        a1,
        v6,
        v5,
        v10,
        v9);
      result = std::wstring::_Tidy_deallocate((__int64)v10);
    }
    while ( v6 > 0 );
  }
  return result;
}
