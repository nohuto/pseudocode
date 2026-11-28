/*
 * XREFs of ??1?$list@JV?$allocator@J@std@@@std@@QEAA@XZ @ 0x180034F04
 * Callers:
 *     _std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0____::_1_::dtor$0 @ 0x18025D81A (_std--_Hash_std--_Uset_traits_long_std--_Uhash_compare_long_std--hash_long__std--eq_ea_18025D81A.c)
 *     _SystemSettings::Personalization::ThemeHelper::ThemeHelper_::_1_::dtor$15 @ 0x180269885 (_SystemSettings--Personalization--ThemeHelper--ThemeHelper_--_1_--dtor$15.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@W4ThemeCollectionType@Personalization@SystemSettings@@PEAX@std@@@std@@@?$_List_node@W4ThemeCollectionType@Personalization@SystemSettings@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@W4ThemeCollectionType@Personalization@SystemSettings@@PEAX@std@@@1@PEAU01@@Z @ 0x18002ED20 (--$_Free_non_head@V-$allocator@U-$_List_node@W4ThemeCollectionType@Personalization@SystemSetting.c)
 */

void __fastcall std::list<long>::~list<long>(void **a1)
{
  std::_List_node<enum SystemSettings::Personalization::ThemeCollectionType,void *>::_Free_non_head<std::allocator<std::_List_node<enum SystemSettings::Personalization::ThemeCollectionType,void *>>>(
    (__int64)a1,
    (_QWORD **)*a1);
  std::_Deallocate<16,0>(*a1, 0x18uLL);
}
