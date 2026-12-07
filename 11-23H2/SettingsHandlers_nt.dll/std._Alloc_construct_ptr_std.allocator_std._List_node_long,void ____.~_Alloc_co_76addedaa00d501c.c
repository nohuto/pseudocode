/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@JPEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$emplace@AEAW4ThemeCollectionType@Personalization@SystemSettings@@@?$_Hash@V?$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V?$_Uhash_compare@W4ThemeCollectionType@Personalization@SystemSettings@@U?$hash@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@U?$equal_to@W4ThemeCollectionType@Personalization@SystemSettings@@@5@@std@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@@std@@_N@1@AEAW4ThemeCollectionType@Personalization@SystemSettings@@@Z
 *     ??$emplace@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJ@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@W4ThemeCollectionType@Personalization@SystemSettings@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     _std::_Hash_std::_Uset_traits_enum_SystemSettings::Personalization::ThemeCollectionType_std::_Uhash_compare_enum_SystemSettings::Personalization::ThemeCollectionType_std::hash_enum_SystemSettings::Personalization::ThemeCollectionType__std::equal_to_enum_SystemSettings::Personalization::ThemeCollectionType____std::allocator_enum_SystemSettings::Personalization::ThemeCollectionType__0___::emplace_enum_SystemSettings::Personalization::ThemeCollectionType_&__::_1_::dtor$1
 *     _std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::emplace_long__::_1_::dtor$1
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<long,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<long,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    std::_Deallocate<16,0>(v1, 0x18uLL);
  }
}
