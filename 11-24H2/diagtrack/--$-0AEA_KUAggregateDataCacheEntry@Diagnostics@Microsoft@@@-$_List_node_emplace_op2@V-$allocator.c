/*
 * XREFs of ??$?0AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEA_K$$QEAUAggregateDataCacheEntry@Diagnostics@Microsoft@@@Z @ 0x1802CBDFC
 * Callers:
 *     ??$emplace@AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEA_K$$QEAUAggregateDataCacheEntry@Diagnostics@Microsoft@@@Z @ 0x180107D44 (--$emplace@AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@-$_Hash@V-$_Umap_traits@_KUAggr.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x1801234B4 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$construct@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@1@AEA_K$$QEAUAggregateDataCacheEntry@Diagnostics@Microsoft@@@Z @ 0x1802CFDE4 (--$construct@U-$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@AEA_KUAggregate.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  size_t size_of; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  a1[1] = 0LL;
  size_of = std::_Get_size_of_n<48>(1uLL);
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  a1[1] = v8;
  std::_Default_allocator_traits<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>>>::construct<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,unsigned __int64 &,Microsoft::Diagnostics::AggregateDataCacheEntry>(
    v9,
    v8 + 2,
    a3,
    a4);
  return a1;
}
