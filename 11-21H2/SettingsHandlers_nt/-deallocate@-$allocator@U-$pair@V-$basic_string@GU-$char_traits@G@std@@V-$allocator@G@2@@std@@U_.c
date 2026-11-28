/*
 * XREFs of ?deallocate@?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@std@@QEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@2@_K@Z @ 0x18004C610
 * Callers:
 *     _std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SP_DEVINFO_DATA__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SP_DEVINFO_DATA_____::_Emplace_reallocate_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SP_DEVINFO_DATA____::_1_::catch$4 @ 0x1802368AE (_std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al.c)
 *     _std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________::_Emplace_reallocate_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::catch$7 @ 0x1802368E8 (_std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s_ea_1802368E8.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::pair<std::wstring,_SP_DEVINFO_DATA>>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, a3 << 6);
}
