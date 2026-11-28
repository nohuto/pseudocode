/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18019E498
 * Callers:
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x18007F114 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??1?$map@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18019E71C (--1-$map@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$vector@W4_TDH_IN_TYPE@@V-$alloca.c)
 *     _std::map_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::vector_enum__TDH_IN_TYPE_std::allocator_enum__TDH_IN_TYPE____std::less_std::basic_string_view_wchar_t_std::char_traits_wchar_t______std::allocator_std::pair_std::basic_string_view_wchar_t_std::char_traits_wchar_t____const__std::vector_enum__TDH_IN_TYPE_std::allocator_enum__TDH_IN_TYPE_________::map_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::vector_enum__TDH_IN_TYPE_std::allocator_enum__TDH_IN_TYPE____std::less_std::basic_string_view_wchar_t_std::char_traits_wchar_t______std::allocator_std::pair_std::basic_string_view_wchar_t_std::char_traits_wchar_t____const__std::vector_enum__TDH_IN_TYPE_std::allocator_enum__TDH_IN_TYPE__________::_1_::dtor$0 @ 0x180327F9D (_std--map_std--basic_string_view_wchar_t_std--char_traits_wchar_t____std--vector_enum__TDH_IN_TY.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@1@@Z @ 0x18019C8C8 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string_view@_WU-$char_traits@_W@s.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>(
        char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>,void *>>>(
    (__int64)a1,
    (__int64)a1,
    *((char **)*a1 + 1));
  std::_Deallocate<16,0>(*a1, 0x48uLL);
}
