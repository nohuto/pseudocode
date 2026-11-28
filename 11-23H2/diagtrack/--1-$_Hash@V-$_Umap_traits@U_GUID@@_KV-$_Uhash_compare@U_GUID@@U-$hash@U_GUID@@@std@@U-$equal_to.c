/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180131640
 * Callers:
 *     ??1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7E68 (--1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unordered_multimap@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x180167B64 (--1-$unordered_multimap@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@U-$hash@K@std@@U-$equ.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1801FF4B0 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEAUtagDIAGTRACK_SCENARIO_IN.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1801FF7C0 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENA.c)
 *     ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18021B024 (--1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802248E4 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _lambda_38f68f86c1a8d933f34a79c59dc2f985_::operator() @ 0x180224D00 (_lambda_38f68f86c1a8d933f34a79c59dc2f985_--operator().c)
 *     ?GetMatchingScenarioCount@ScenarioManager@Diagnostics@Microsoft@@QEBAKU?$optional@VScenarioActivityState@Diagnostics@Microsoft@@@better_enums@@U?$optional@VScenarioDefFlags@Diagnostics@Microsoft@@@5@@Z @ 0x18022783C (-GetMatchingScenarioCount@ScenarioManager@Diagnostics@Microsoft@@QEBAKU-$optional@VScenarioActiv.c)
 *     ??1ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023D000 (--1ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18027AEE8 (-OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801316BC (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@_K@std@@PEAX@std@@@std@@@-$_Lis.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>(
        __int64 a1)
{
  __int64 v2; // rcx

  std::_Deallocate<16,0>(*(char **)(a1 + 24), (*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  std::_List_node<std::pair<_GUID const,unsigned __int64>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<_GUID const,unsigned __int64>,void *>>>(
    v2,
    *(_QWORD *)(a1 + 8));
  std::_Deallocate<16,0>(*(char **)(a1 + 8), 0x28uLL);
}
