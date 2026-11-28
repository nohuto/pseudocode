/*
 * XREFs of ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801005FC
 * Callers:
 *     _std::_Tree_std::_Tmap_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::unique_ptr_Microsoft::Diagnostics::AggregationTableEntry_std::default_delete_Microsoft::Diagnostics::AggregationTableEntry____std::less_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::unique_ptr_Microsoft::Diagnostics::AggregationTableEntry_std::default_delete_Microsoft::Diagnostics::AggregationTableEntry________0___::_Emplace_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::unique_ptr_Microsoft::Diagnostics::AggregationTableEntry_std::default_delete_Microsoft::Diagnostics::AggregationTableEntry______::_1_::dtor$0 @ 0x180315B71 (_std--_Tree_std--_Tmap_traits_std--basic_string_wchar_t_std--char_traits_wchar_t__s_ea_180315B71.c)
 * Callees:
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18010062C (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@UAg.c)
 */

__int64 __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>::~pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v2 + 32));
  return std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>,void *>>>(a1);
}
