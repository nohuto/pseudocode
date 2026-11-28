/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180178314
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DEFD8 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??1?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180178C3C (--1-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@U-$pair@$$CBV-$basic_s.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180234808 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_180234808.c)
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x1802ABED4 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyze.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair__GUID_const__Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair__GUID_const__Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters__void________std::piecewise_construct_t_const_&_std::tuple__GUID_const_&__std::tuple_____::_1_::dtor$1 @ 0x180317284 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair__GUID_const__Microso_ea_180317284.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters_LessGuid_std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters____0___::_Copy_nodes_std::_Tree_std::_Tmap_traits__GUID_Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters_LessGuid_std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters____0___::_Copy_tag__::_1_::dtor$0 @ 0x18032AB7A (_std--_Tree_std--_Tmap_traits__GUID_Microsoft--Diagnostics--UsageAnalyzer--ReportStateModelCount.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x70uLL);
}
