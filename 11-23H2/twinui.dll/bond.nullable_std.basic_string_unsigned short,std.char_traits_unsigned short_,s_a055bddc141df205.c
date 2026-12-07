/*
 * XREFs of ??1?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@bond@@QEAA@XZ
 * Callers:
 *     _bond::nullable_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_unsigned_short__1_::operator__::_1_::dtor$0
 *     _CloudDataStoreMigratorEvents::MigratePenSettingsToCDS_::_1_::dtor$3
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 */

__int64 __fastcall bond::nullable<std::wstring,std::allocator<unsigned short>,1>::~nullable<std::wstring,std::allocator<unsigned short>,1>(
        __int64 a1)
{
  return std::wstring::_Tidy((const void **)(a1 + 8), 1, 0LL);
}
