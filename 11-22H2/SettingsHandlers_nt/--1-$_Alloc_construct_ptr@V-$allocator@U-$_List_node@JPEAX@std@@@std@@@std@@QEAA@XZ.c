/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@JPEAX@std@@@std@@@std@@QEAA@XZ @ 0x180034870
 * Callers:
 *     ??$emplace@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJ@Z @ 0x180030A74 (--$emplace@J@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@W4ThemeCollectionType@Personalization@SystemSettings@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180034B34 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@W4ThemeCollectionType@Personalization@Sys.c)
 *     ??$emplace@AEAW4ThemeCollectionType@Personalization@SystemSettings@@@?$_Hash@V?$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V?$_Uhash_compare@W4ThemeCollectionType@Personalization@SystemSettings@@U?$hash@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@U?$equal_to@W4ThemeCollectionType@Personalization@SystemSettings@@@5@@std@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@@std@@_N@1@AEAW4ThemeCollectionType@Personalization@SystemSettings@@@Z @ 0x1800F644C (--$emplace@AEAW4ThemeCollectionType@Personalization@SystemSettings@@@-$_Hash@V-$_Uset_traits@W4T.c)
 *     _std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::emplace_long__::_1_::dtor$1 @ 0x18025D6AD (_std--_Hash_std--_Uset_traits_long_std--_Uhash_compare_long_std--hash_long__std--eq_ea_18025D6AD.c)
 *     _std::_Hash_std::_Uset_traits_enum_SystemSettings::Personalization::ThemeCollectionType_std::_Uhash_compare_enum_SystemSettings::Personalization::ThemeCollectionType_std::hash_enum_SystemSettings::Personalization::ThemeCollectionType__std::equal_to_enum_SystemSettings::Personalization::ThemeCollectionType____std::allocator_enum_SystemSettings::Personalization::ThemeCollectionType__0___::emplace_enum_SystemSettings::Personalization::ThemeCollectionType_&__::_1_::dtor$1 @ 0x1802697B2 (_std--_Hash_std--_Uset_traits_enum_SystemSettings--Personalization--ThemeCollection_ea_1802697B2.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<long,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<long,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x18uLL);
}
