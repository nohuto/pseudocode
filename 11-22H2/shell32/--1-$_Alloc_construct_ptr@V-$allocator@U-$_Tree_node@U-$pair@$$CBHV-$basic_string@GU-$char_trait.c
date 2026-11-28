/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18038E950
 * Callers:
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::unique_ptr_RegistryBasedIdListAliasTranslator::TranslateItem_std::default_delete_RegistryBasedIdListAliasTranslator::TranslateItem______void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::unique_ptr_RegistryBasedIdListAliasTranslator::TranslateItem_std::default_delete_RegistryBasedIdListAliasTranslator::TranslateItem______void________std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::unique_ptr_RegistryBasedIdListAliasTranslator::TranslateItem_std::default_delete_RegistryBasedIdListAliasTranslator::TranslateItem______::_1_::dtor$1 @ 0x18038E4F3 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair_std--basic_string_unsigned_short_.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_int_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_int_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______void________std::piecewise_construct_t_const_&_std::tuple_int_const_&__std::tuple_____::_1_::dtor$1 @ 0x1805D5638 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair_int_const__std--basic_string_unsi.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<int const,std::wstring>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<int const,std::wstring>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x48uLL);
}
