/*
 * XREFs of _lambda_28566dbc19d193539d2faaeb3452d97d_::operator() @ 0x1801F88A4
 * Callers:
 *     std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801F28DC (std--_Insertion_sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_ea_1801F28DC.c)
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801F2F48 (std--_Med3_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_1801F2F48.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801F3708 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_shor_ea_1801F3708.c)
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801F3CE8 (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_unsigned_short_std--char_t_ea_1801F3CE8.c)
 * Callees:
 *     <none>
 */

bool __fastcall lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  const WCHAR *lpString2; // rax
  const WCHAR *v4; // r8

  lpString2 = (const WCHAR *)(a3 + 96);
  if ( *(_QWORD *)(a3 + 120) >= 8uLL )
    lpString2 = *(const WCHAR **)lpString2;
  v4 = (const WCHAR *)(a2 + 96);
  if ( *(_QWORD *)(a2 + 120) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  return CompareStringW(0x7Fu, 1u, v4, -1, lpString2, -1) == 1;
}
