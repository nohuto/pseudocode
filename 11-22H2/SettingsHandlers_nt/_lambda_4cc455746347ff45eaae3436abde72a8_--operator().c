/*
 * XREFs of _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800CCDF0
 * Callers:
 *     std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C96E0 (std--_Insertion_sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C9C78 (std--_Med3_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C9F60 (std--_Partition_by_median_guess_unchecked_std--basic_string_unsigned_short_std--char_traits_unsi.c)
 *     std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CA314 (std--_Pop_heap_hole_by_index_std--basic_string_unsigned_short_std--char_traits_unsigned_short__s.c)
 *     std::_Push_heap_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CA4E8 (std--_Push_heap_by_index_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004FEC8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV45@@Z @ 0x1800D36DC (-GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_4cc455746347ff45eaae3436abde72a8_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // eax
  unsigned int v6; // ebx
  _QWORD v8[2]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v9; // [rsp+40h] [rbp-40h]
  _QWORD v10[2]; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]

  v10[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v8[0] = 0LL;
  v9 = si128;
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a2, v10);
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a3, v8);
  LOBYTE(v5) = std::wstring::compare(v10, v8);
  v6 = v5 >> 31;
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate(a2);
  std::wstring::_Tidy_deallocate(a3);
  return v6;
}
