/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x18029F610
 * Callers:
 *     ??1?$unordered_map@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@U?$hash@_K@std@@U?$equal_to@_K@5@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@@std@@QEAA@XZ @ 0x18029F964 (--1-$unordered_map@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@U-$hash@_K@std@@U-$equal_to.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x18029FA7C (--1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18029EB0C (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::~_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>(
        __int64 a1)
{
  __int64 v2; // rcx

  std::_Deallocate<16,0>(*(char **)(a1 + 24), (*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>>>(
    v2,
    *(_QWORD *)(a1 + 8));
  std::_Deallocate<16,0>(*(char **)(a1 + 8), 0x30uLL);
}
