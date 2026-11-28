/*
 * XREFs of ?Clear@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023D230
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x18022D47C (-clear@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$_Uhash_c.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x18023CBB0 (--$_Free_non_head@V-$allocator@U-$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Micros.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAAXXZ @ 0x18023D804 (-clear@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::Clear(Microsoft::Diagnostics::ScenarioCacheLRU *this)
{
  __int64 v2; // rcx
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v3,
    (Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8));
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::clear((char *)this + 104);
  std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>>>(
    v2,
    *((_QWORD ***)this + 11));
  **((_QWORD **)this + 11) = *((_QWORD *)this + 11);
  *(_QWORD *)(*((_QWORD *)this + 11) + 8LL) = *((_QWORD *)this + 11);
  *((_QWORD *)this + 12) = 0LL;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v3,
    (Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 168));
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::clear((_QWORD *)this + 31);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
}
