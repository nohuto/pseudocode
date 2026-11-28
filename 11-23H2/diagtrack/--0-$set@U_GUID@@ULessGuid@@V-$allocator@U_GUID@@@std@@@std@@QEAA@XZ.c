/*
 * XREFs of ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1800AE8C8
 * Callers:
 *     ??$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800AE6D8 (--$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@PEBVITriggerD.c)
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180140B44 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180140EF8 (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180223F54 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A6110 (--0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1802A7328 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A9D2C (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0TdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_tlgProvider_t@@V?$function@$$A6AXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@Z @ 0x18033E028 (--0TdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_tlgProvider_t@@V-$function@$$A6AXAEBU_GUID@@V-$bas.c)
 * Callees:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_node@U_GUID@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1800AE8F4 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_node@U_GUID@@PEAX@st.c)
 */

_QWORD *__fastcall std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>(
        _QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = std::_Tree_node<_GUID,void *>::_Buyheadnode<std::allocator<std::_Tree_node<_GUID,void *>>>();
  return a1;
}
