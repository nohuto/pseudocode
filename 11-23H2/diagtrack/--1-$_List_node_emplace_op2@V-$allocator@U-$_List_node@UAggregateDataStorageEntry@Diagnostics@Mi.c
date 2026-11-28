/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18029E4B4
 * Callers:
 *     ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x18029EABC (-AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UAggrega.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 (__fastcall ***v3)(); // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = *(__int64 (__fastcall ****)())(v2 + 32);
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
  }
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>(a1);
}
