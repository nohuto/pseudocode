/*
 * XREFs of ??$emplace@AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEA_K$$QEAUAggregateDataCacheEntry@Diagnostics@Microsoft@@@Z @ 0x18029DC88
 * Callers:
 *     ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x18029EABC (-AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UAggrega.c)
 * Callees:
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x18006DF40 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ??$?R_K@?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x1800BAB18 (--$-R_K@-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ??$?0AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEA_K$$QEAUAggregateDataCacheEntry@Diagnostics@Microsoft@@@Z @ 0x180297E8C (--$-0AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@-$_List_node_emplace_op2@V-$allocator.c)
 *     ??$_Find_last@_K@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEB_K_K@Z @ 0x18029D8D4 (--$_Find_last@_K@-$_Hash@V-$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V-$_U.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18029E480 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CB_KUAggregateDataCacheEntry@Di.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802A5BE0 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V-$_Uh.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::emplace<unsigned __int64 &,Microsoft::Diagnostics::AggregateDataCacheEntry>(
        float *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // r14
  _QWORD *v8; // rdx
  _QWORD *v9; // r8
  __int64 v10; // rdx
  float v11; // xmm0_4
  __int64 v12; // rcx
  float v13; // xmm1_4
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  _QWORD *v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r9
  __int64 v23; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v24; // [rsp+28h] [rbp-30h]
  _OWORD v25[2]; // [rsp+30h] [rbp-28h] BYREF

  v7 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()<unsigned __int64>(
         (__int64)a1,
         a3);
  std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::_Find_last<unsigned __int64>(
    a1,
    v25,
    v8,
    v7);
  if ( !*((_QWORD *)&v25[0] + 1) )
  {
    if ( *((_QWORD *)a1 + 2) == 0x555555555555555LL )
      std::_Xlength_error("unordered_map/set too long");
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>>>(
      &v23,
      (__int64)(a1 + 2),
      v9,
      a4);
    v10 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v10 < 0 )
      v11 = (float)(v10 & 1 | (unsigned int)((unsigned __int64)v10 >> 1))
          + (float)(v10 & 1 | (unsigned int)((unsigned __int64)v10 >> 1));
    else
      v11 = (float)(int)v10;
    v12 = *((_QWORD *)a1 + 7);
    if ( v12 < 0 )
    {
      v14 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v12 >> 1);
      v13 = (float)(int)v14 + (float)(int)v14;
    }
    else
    {
      v13 = (float)(int)v12;
    }
    if ( (float)(v11 / v13) <= *a1 )
    {
      v16 = v24;
    }
    else
    {
      v15 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count(
              (__int64)a1,
              v10);
      std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::_Forced_rehash(
        a1,
        v15);
      v16 = v24;
      v25[0] = *(_OWORD *)std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::_Find_last<unsigned __int64>(
                            a1,
                            v25,
                            v24 + 2,
                            v7);
    }
    v24 = 0LL;
    v17 = *(_QWORD *)&v25[0];
    v18 = *(_QWORD **)(*(_QWORD *)&v25[0] + 8LL);
    ++*((_QWORD *)a1 + 2);
    *v16 = v17;
    v16[1] = v18;
    *v18 = v16;
    *(_QWORD *)(v17 + 8) = v16;
    v19 = *((_QWORD *)a1 + 3);
    v20 = 2 * (v7 & *((_QWORD *)a1 + 6));
    v21 = *(_QWORD *)(v19 + 16 * (v7 & *((_QWORD *)a1 + 6)));
    if ( v21 == *((_QWORD *)a1 + 1) )
    {
      *(_QWORD *)(v19 + 16 * (v7 & *((_QWORD *)a1 + 6))) = v16;
LABEL_19:
      *(_QWORD *)(v19 + 8 * v20 + 8) = v16;
      goto LABEL_20;
    }
    if ( v21 == v17 )
    {
      *(_QWORD *)(v19 + 16 * (v7 & *((_QWORD *)a1 + 6))) = v16;
    }
    else if ( *(_QWORD **)(v19 + 16 * (v7 & *((_QWORD *)a1 + 6)) + 8) == v18 )
    {
      goto LABEL_19;
    }
LABEL_20:
    *(_QWORD *)a2 = v16;
    *(_BYTE *)(a2 + 8) = 1;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>>>(&v23);
    return a2;
  }
  *(_QWORD *)a2 = *((_QWORD *)&v25[0] + 1);
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
