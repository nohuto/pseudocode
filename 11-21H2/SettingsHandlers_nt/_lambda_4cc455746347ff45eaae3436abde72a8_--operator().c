/*
 * XREFs of _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800CDE70
 * Callers:
 *     std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C9B38 (std--_Insertion_sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CA274 (std--_Med3_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CA708 (std--_Partition_by_median_guess_unchecked_std--basic_string_unsigned_short_std--char_traits_unsi.c)
 *     std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CAB3C (std--_Pop_heap_hole_by_index_std--basic_string_unsigned_short_std--char_traits_unsigned_short__s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004C580 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV45@@Z @ 0x1800D5400 (-GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_4cc455746347ff45eaae3436abde72a8_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // esi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  char *v9[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-38h]
  char *v11[3]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp-18h]

  v11[2] = 0LL;
  v12 = 7LL;
  LOWORD(v11[0]) = 0;
  v9[2] = 0LL;
  v10 = 7LL;
  LOWORD(v9[0]) = 0;
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a2, v11);
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a3, v9);
  v5 = (unsigned int)std::wstring::compare((char *)v11, v9) >> 31;
  if ( v10 >= 8 )
    std::_Deallocate<16,0>(v9[0], 2 * v10 + 2);
  if ( v12 >= 8 )
    std::_Deallocate<16,0>(v11[0], 2 * v12 + 2);
  v6 = *(_QWORD *)(a2 + 24);
  if ( v6 >= 8 )
    std::_Deallocate<16,0>(*(char **)a2, 2 * v6 + 2);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v7 = *(_QWORD *)(a3 + 24);
  if ( v7 >= 8 )
    std::_Deallocate<16,0>(*(char **)a3, 2 * v7 + 2);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  return v5;
}
