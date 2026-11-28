/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x1802697AC
 * Callers:
 *     ??1?$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x180269A74 (--1-$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@U-$hash@U_GUID@@@std@@U-.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180269E1C (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180268E6C (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnosti.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::~_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>(
        __int64 a1)
{
  __int64 v2; // rcx

  std::_Deallocate<16,0>(*(char **)(a1 + 24), (*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>(
    v2,
    *(_QWORD ***)(a1 + 8));
  std::_Deallocate<16,0>(*(char **)(a1 + 8), 0x78uLL);
}
