/*
 * XREFs of ??$_Erase_head@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1800D9E60
 * Callers:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800D9E10 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$s.c)
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18012D430 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18013F32C (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@QEBVITriggerDef@Diagnostics@Micro.c)
 *     ??1?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180166B40 (--1-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$_Tree_head_scoped_ptr@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@2@@std@@QEAA@XZ @ 0x180177E2C (--1-$_Tree_head_scoped_ptr@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@V-$_Tree_val@U-$_T.c)
 *     ??1ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019F394 (--1ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180219CF8 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180269EFC (--1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026F05C (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180271330 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180271530 (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802CB03C (-UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18001BC94 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diag.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
        char **a1,
        __int64 a2)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>,void *>>>(
    (__int64)a1,
    a2,
    *((_QWORD *)*a1 + 1));
  std::_Deallocate<16,0>(*a1, 0x30uLL);
}
