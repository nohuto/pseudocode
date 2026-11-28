/*
 * XREFs of _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1801263F8
 * Callers:
 *     std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x18012251C (std--_Insertion_sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180122D08 (std--_Med3_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1801231AC (std--_Partition_by_median_guess_unchecked_std--basic_string_unsigned_short_std--char_traits_unsi.c)
 *     std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180123698 (std--_Pop_heap_hole_by_index_std--basic_string_unsigned_short_std--char_traits_unsigned_short__s.c)
 *     std::_Push_heap_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180123918 (std--_Push_heap_by_index_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180090368 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV45@@Z @ 0x18012E1E4 (-GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_4cc455746347ff45eaae3436abde72a8_::operator()(__int64 a1, void **a2, void **a3)
{
  unsigned int v5; // eax
  unsigned int v6; // ebx
  _OWORD v8[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]

  v9 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v9) = 0;
  v8[0] = 0LL;
  v8[1] = si128;
  LOWORD(v8[0]) = 0;
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a2, &v9);
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a3, v8);
  LOBYTE(v5) = std::wstring::compare(&v9, (unsigned __int16 *)v8);
  v6 = v5 >> 31;
  std::wstring::_Tidy_deallocate((void **)v8);
  std::wstring::_Tidy_deallocate((void **)&v9);
  std::wstring::_Tidy_deallocate(a2);
  std::wstring::_Tidy_deallocate(a3);
  return v6;
}
