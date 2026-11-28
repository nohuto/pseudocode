/*
 * XREFs of ??$_Emplace@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@@Z @ 0x18027D3D0
 * Callers:
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@@Z @ 0x18027DDD4 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@2.c)
 * Callees:
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003325C (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@2@.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180191EB4 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_180191EB4.c)
 *     ??$_Find_lower_bound@_K@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEB_K@Z @ 0x18027DA54 (--$_Find_lower_bound@_K@-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less.c)
 *     ??0?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x18027DE88 (--0-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnost.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18027E708 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@_KV-$allocator@_K@std@@@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::_Emplace<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 lower; // rax
  __int128 v7; // xmm6
  __int64 v8; // rbx
  _QWORD *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  _BYTE v15[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+28h] [rbp-48h]
  __int128 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h]

  lower = std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::_Find_lower_bound<unsigned __int64>(
            a1,
            v15);
  v7 = *(_OWORD *)lower;
  v18 = *(_QWORD *)(lower + 16);
  if ( *(_BYTE *)(v18 + 25) || *a3 < *(_QWORD *)(v18 + 32) )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::_Check_grow_by_1((__int64)a1);
    v8 = *a1;
    std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>>::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>>(
      v15,
      a1);
    v9 = (_QWORD *)v16;
    *(_QWORD *)(v16 + 32) = *a3;
    v10 = a3[3];
    a3[3] = 0LL;
    v11 = a3[2];
    a3[2] = 0LL;
    v12 = a3[1];
    a3[1] = 0LL;
    v9[6] = v11;
    v9[5] = v12;
    v9[7] = v10;
    *(_QWORD *)v16 = v8;
    *(_QWORD *)(v16 + 8) = v8;
    *(_QWORD *)(v16 + 16) = v8;
    *(_BYTE *)(v16 + 24) = 0;
    *(_BYTE *)(v16 + 25) = 0;
    v13 = v16;
    v16 = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>(v15);
    v17 = v7;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>>>::_Insert_node(
                      a1,
                      (__int64)&v17,
                      v13);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v18;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
