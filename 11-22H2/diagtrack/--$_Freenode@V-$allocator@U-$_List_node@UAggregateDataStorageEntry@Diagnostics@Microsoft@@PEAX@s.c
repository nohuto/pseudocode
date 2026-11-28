/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x18029EB70
 * Callers:
 *     ??1?$list@UAggregateDataStorageEntry@Diagnostics@Microsoft@@V?$allocator@UAggregateDataStorageEntry@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18029F8A8 (--1-$list@UAggregateDataStorageEntry@Diagnostics@Microsoft@@V-$allocator@UAggregateDataStorageEn.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x18029FA7C (--1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x18029FC9C (-AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UAggrega.c)
 *     ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1802A4830 (-RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v2)(); // rcx

  v2 = *(__int64 (__fastcall ****)())(a2 + 32);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::_Deallocate<16,0>((char *)a2, 0x30uLL);
}
