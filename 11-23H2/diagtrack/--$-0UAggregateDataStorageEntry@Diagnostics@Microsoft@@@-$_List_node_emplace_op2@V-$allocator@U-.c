/*
 * XREFs of ??$?0UAggregateDataStorageEntry@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@1@$$QEAUAggregateDataStorageEntry@Diagnostics@Microsoft@@@Z @ 0x180297FF8
 * Callers:
 *     ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x18029EABC (-AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UAggrega.c)
 * Callees:
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180015590 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  size_t size_of; // rax
  _QWORD *v6; // rax

  *a1 = a2;
  a1[1] = 0LL;
  a1[1] = 0LL;
  size_of = std::_Get_size_of_n<48>(1uLL);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  a1[1] = v6;
  v6[2] = *(_QWORD *)a3;
  v6[3] = 0LL;
  v6[4] = 0LL;
  v6[3] = *(_QWORD *)(a3 + 8);
  v6[4] = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *((_DWORD *)v6 + 10) = *(_DWORD *)(a3 + 24);
  return a1;
}
