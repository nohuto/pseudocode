/*
 * XREFs of ??$_Erase_head@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x18015D1A8
 * Callers:
 *     ??1?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x180165428 (--1-$set@_KU-$less@_K@std@@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801CD558 (--1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180266B90 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Tree_head_scoped_ptr@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@2@@std@@QEAA@XZ @ 0x180274518 (--1-$_Tree_head_scoped_ptr@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@V-$_Tree_val@U-$_Tree_si.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180275738 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x18029E89C (--1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@1@@Z @ 0x180159084 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
        char **a1,
        __int64 a2)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>,void *>>>(
    (__int64)a1,
    a2,
    *((char **)*a1 + 1));
  std::_Deallocate<16,0>(*a1, 0x28uLL);
}
