/*
 * XREFs of ??1?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@bond@@QEAA@XZ @ 0x1803E6CEC
 * Callers:
 *     _bond::nullable_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_unsigned_short__1_::operator__::_1_::dtor$0 @ 0x1803E6EAF (_bond--nullable_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator.c)
 *     _CloudDataStoreMigratorEvents::MigratePenSettingsToCDS_::_1_::dtor$3 @ 0x1803E7B75 (_CloudDataStoreMigratorEvents--MigratePenSettingsToCDS_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::nullable<std::wstring,std::allocator<unsigned short>,1>::~nullable<std::wstring,std::allocator<unsigned short>,1>(
        __int64 a1)
{
  std::wstring::_Tidy((void **)(a1 + 8), 1, 0LL);
}
