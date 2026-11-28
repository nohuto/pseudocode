/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801DD174
 * Callers:
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801DD24C (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$cha_ea_1801DD24C.c)
 *     ??1?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801DD2BC (--1-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180274660 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@.c)
 *     _std::_Tree_std::_Tmap_traits_std::basic_string_char_std::char_traits_char__std::allocator_char____Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup_Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup____0___::_Emplace_std::basic_string_char_std::char_traits_char__std::allocator_char____&_Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup__::_1_::dtor$2 @ 0x18031F6F1 (_std--_Tree_std--_Tmap_traits_std--basic_string_char_std--char_traits_char__std--al_ea_18031F6F1.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_Microsoft::Diagnostics::StringPattern_void_______::_Tree_temp_node_std::allocator_std::_Tree_node_Microsoft::Diagnostics::StringPattern_void________std::basic_string_view_wchar_t_std::char_traits_wchar_t____&_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&__::_1_::dtor$1 @ 0x180327FC1 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_Microsoft--Diagnostics--String_ea_180327FC1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x98uLL);
}
