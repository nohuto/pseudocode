/*
 * XREFs of ??$_Emplace@AEA_KAEAVJsonConstIterator@@@?$_Tree@V?$_Tmap_traits@_KVJsonConstIterator@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVJsonConstIterator@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@_N@1@AEA_KAEAVJsonConstIterator@@@Z @ 0x18027E0DC
 * Callers:
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x180286574 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1801931F4 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1801931F4.c)
 *     ??$?0AEA_KAEAVJsonConstIterator@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@1@AEA_KAEAVJsonConstIterator@@@Z @ 0x18027D2B4 (--$-0AEA_KAEAVJsonConstIterator@@@-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KVJs.c)
 *     ??$_Find_lower_bound@_K@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEB_K@Z @ 0x18027EBF4 (--$_Find_lower_bound@_K@-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18027F7C4 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KVJsonConstIterator@@@std@@PEA.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@_KVJsonConstIterator@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVJsonConstIterator@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x180287BE0 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@_KVJsonConstIterator@@U-$less@_K@std@@V-$allocator@U-$.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,JsonConstIterator,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,JsonConstIterator>>,0>>::_Emplace<unsigned __int64 &,JsonConstIterator &>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        _OWORD *a4)
{
  __int64 lower; // rax
  __int128 v9; // xmm6
  __int64 v10; // rax
  __int64 v11; // rbx
  _BYTE v13[32]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v14; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+60h] [rbp-28h]

  lower = std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::_Find_lower_bound<unsigned __int64>(
            a1,
            v13);
  v9 = *(_OWORD *)lower;
  v15 = *(_QWORD *)(lower + 16);
  if ( *(_BYTE *)(v15 + 25) || *a3 < *(_QWORD *)(v15 + 32) )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,JsonConstIterator,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,JsonConstIterator>>,0>>::_Check_grow_by_1(a1);
    v10 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>(
            (__int64)v13,
            (__int64)a1,
            *a1,
            a3,
            a4);
    v11 = *(_QWORD *)(v10 + 8);
    *(_QWORD *)(v10 + 8) = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>(v13);
    v14 = v9;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>>>::_Insert_node(
                      a1,
                      (__int64)&v14,
                      v11);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v15;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
