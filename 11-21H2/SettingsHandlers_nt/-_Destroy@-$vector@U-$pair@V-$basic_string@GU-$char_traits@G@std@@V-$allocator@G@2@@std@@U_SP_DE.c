/*
 * XREFs of ?_Destroy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@2@0@Z @ 0x18004A950
 * Callers:
 *     _std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SP_DEVINFO_DATA__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SP_DEVINFO_DATA_____::_Emplace_reallocate_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SP_DEVINFO_DATA____::_1_::catch$4 @ 0x1802368AE (_std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  std::_Destroy_range<std::allocator<std::pair<std::wstring,_SP_DEVINFO_DATA>>>(a2, a3);
}
