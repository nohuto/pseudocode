/*
 * XREFs of ??$_Try_emplace@AEBU_GUID@@$$V@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800C55B8
 * Callers:
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800C4E60 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 * Callees:
 *     ?_Insert_new_node_before@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@_KQEAU32@1@Z @ 0x180050AA8 (-_Insert_new_node_before@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microso.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18006B920 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x18006DF40 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x1800BED50 (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800C57A8 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBUScenarioDbLookupPair@Diagnos.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAAX_K@Z @ 0x18023D48C (-_Forced_rehash@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::_Try_emplace<_GUID const &,>(
        float *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r12
  __int64 v7; // rdx
  __int64 *v8; // rax
  __int64 v9; // rsi
  __int64 *v10; // rdx
  __int64 v11; // rcx
  _QWORD *v13; // r15
  __int64 v14; // rdx
  float v15; // xmm0_4
  __int64 v16; // rcx
  float v17; // xmm1_4
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v21; // [rsp+28h] [rbp-50h]
  __int128 v22; // [rsp+30h] [rbp-48h]
  __int64 v23; // [rsp+40h] [rbp-38h] BYREF
  __int64 v24; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v25; // [rsp+90h] [rbp+18h] BYREF

  v25 = 0LL;
  v24 = 0LL;
  SpookyHash::Hash128((char *)a3, 0x10uLL, (unsigned __int64 *)&v24, &v25);
  v6 = v24;
  v7 = *((_QWORD *)a1 + 3);
  v8 = *(__int64 **)(v7 + 16 * (v24 & *((_QWORD *)a1 + 6)) + 8);
  v9 = *((_QWORD *)a1 + 1);
  if ( v8 == (__int64 *)v9 )
    goto LABEL_13;
  v10 = *(__int64 **)(v7 + 16 * (v24 & *((_QWORD *)a1 + 6)));
  while ( 1 )
  {
    v11 = *(_QWORD *)a3 - v8[2];
    if ( *(_QWORD *)a3 == v8[2] )
      v11 = *(_QWORD *)(a3 + 8) - v8[3];
    if ( !v11 )
      break;
    if ( v8 == v10 )
    {
      v9 = (__int64)v8;
      v8 = 0LL;
      goto LABEL_8;
    }
    v8 = (__int64 *)v8[1];
  }
  v9 = *v8;
LABEL_8:
  if ( !v8 )
  {
LABEL_13:
    if ( *((_QWORD *)a1 + 2) == 0x492492492492492LL )
      std::_Xlength_error("unordered_map/set too long");
    v20 = a1 + 2;
    v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
    v21 = v13;
    *((_OWORD *)v13 + 1) = *(_OWORD *)a3;
    v13[5] = 0LL;
    v13[6] = 0LL;
    v13[4] = 0LL;
    v13[5] = 0LL;
    v13[6] = 0LL;
    v14 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v14 < 0 )
      v15 = (float)(v14 & 1 | (unsigned int)((unsigned __int64)v14 >> 1))
          + (float)(v14 & 1 | (unsigned int)((unsigned __int64)v14 >> 1));
    else
      v15 = (float)(int)v14;
    v16 = *((_QWORD *)a1 + 7);
    if ( v16 < 0 )
    {
      v18 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v16 >> 1);
      v17 = (float)(int)v18 + (float)(int)v18;
    }
    else
    {
      v17 = (float)(int)v16;
    }
    if ( (float)(v15 / v17) > *a1 )
    {
      v19 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count(
              (__int64)a1,
              v14);
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::_Forced_rehash(
        a1,
        v19);
      v22 = *(_OWORD *)std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::_Find_last<_GUID>(
                         a1,
                         &v23,
                         v13 + 2,
                         v6);
      v9 = v22;
    }
    v21 = 0LL;
    *(_QWORD *)a2 = std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Insert_new_node_before(
                      a1,
                      v6,
                      v9,
                      v13);
    *(_BYTE *)(a2 + 8) = 1;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>(&v20);
  }
  else
  {
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
