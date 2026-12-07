/*
 * XREFs of _lambda_4cc455746347ff45eaae3436abde72a8_::operator()
 * Callers:
 *     std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 *     std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 *     std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 *     std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___
 *     std::_Push_heap_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV45@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_4cc455746347ff45eaae3436abde72a8_::operator()(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __int64 *v8[2]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v9; // [rsp+40h] [rbp-40h]
  char v10[16]; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]

  *(_QWORD *)v10 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v8[0] = 0LL;
  v9 = si128;
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a2, v10);
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a3, (char *)v8);
  LOBYTE(v5) = std::wstring::compare(v10, v8);
  v6 = v5 >> 31;
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)a2);
  std::wstring::_Tidy_deallocate((__int64)a3);
  return v6;
}
