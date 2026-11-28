/*
 * XREFs of ??$_Try_emplace@AEBU_GUID@@$$V@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800BE29C
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BDEA4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801519C0 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18006F310 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x180071930 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x1800BB440 (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U.c)
 *     ??$?0AEBU_GUID@@$$Z$$V@?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@Z @ 0x1800BE4B8 (--$-0AEBU_GUID@@$$Z$$V@-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@QEA.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAX_K@Z @ 0x18030A2C0 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Try_emplace<_GUID const &,>(
        float *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  _QWORD *v8; // rax
  _QWORD *v9; // r14
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  _QWORD *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rdx
  float v16; // xmm0_4
  __int64 v17; // rcx
  float v18; // xmm1_4
  _QWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdi
  _QWORD *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v26; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v27; // [rsp+90h] [rbp+18h] BYREF

  v27 = 0LL;
  v26 = 0LL;
  SpookyHash::Hash128((char *)a3, 0x10uLL, &v26, &v27);
  v6 = v26;
  v7 = *((_QWORD *)a1 + 3);
  v8 = *(_QWORD **)(v7 + 16 * (*((_QWORD *)a1 + 6) & v26) + 8);
  v9 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( v8 == v9 )
    goto LABEL_13;
  v10 = *(_QWORD **)(v7 + 16 * (*((_QWORD *)a1 + 6) & v26));
  while ( 1 )
  {
    v11 = *(_QWORD *)a3 - v8[2];
    if ( *(_QWORD *)a3 == v8[2] )
      v11 = *(_QWORD *)(a3 + 8) - v8[3];
    if ( !v11 )
      break;
    if ( v8 == v10 )
    {
      v9 = v8;
      v8 = 0LL;
      goto LABEL_8;
    }
    v8 = (_QWORD *)v8[1];
  }
  v9 = (_QWORD *)*v8;
LABEL_8:
  if ( !v8 )
  {
LABEL_13:
    if ( *((_QWORD *)a1 + 2) == 0x222222222222222LL )
      std::_Xlength_error("unordered_map/set too long");
    v13 = operator new(0x78uLL);
    v26 = a3;
    ____0AEBU_GUID____Z__V___pair___CBU_GUID__UThrottleProducerInfo_Diagnostics_Microsoft___std__QEAA_Upiecewise_construct_t_1_V__tuple_AEBU_GUID___1_V__tuple___V_1__Z(
      v13 + 2,
      v14,
      &v26);
    v15 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v15 < 0 )
      v16 = (float)(v15 & 1 | (unsigned int)((unsigned __int64)v15 >> 1))
          + (float)(v15 & 1 | (unsigned int)((unsigned __int64)v15 >> 1));
    else
      v16 = (float)(int)v15;
    v17 = *((_QWORD *)a1 + 7);
    if ( v17 < 0 )
    {
      v23 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v17 >> 1);
      v18 = (float)(int)v23 + (float)(int)v23;
    }
    else
    {
      v18 = (float)(int)v17;
    }
    if ( (float)(v16 / v18) > *a1 )
    {
      v24 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count(
              (__int64)a1,
              v15);
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Forced_rehash(
        a1,
        v24);
      v9 = (_QWORD *)*std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::_Find_last<_GUID>(
                        a1,
                        v25,
                        v13 + 2,
                        v6);
    }
    v19 = (_QWORD *)v9[1];
    ++*((_QWORD *)a1 + 2);
    *v13 = v9;
    v13[1] = v19;
    *v19 = v13;
    v9[1] = v13;
    v20 = *((_QWORD *)a1 + 3);
    v21 = 2 * (*((_QWORD *)a1 + 6) & v6);
    v22 = *(_QWORD **)(v20 + 8 * v21);
    if ( v22 == *((_QWORD **)a1 + 1) )
    {
      *(_QWORD *)(v20 + 8 * v21) = v13;
    }
    else
    {
      if ( v22 == v9 )
      {
        *(_QWORD *)(v20 + 8 * v21) = v13;
        goto LABEL_24;
      }
      if ( *(_QWORD **)(v20 + 8 * v21 + 8) != v19 )
      {
LABEL_24:
        *(_QWORD *)a2 = v13;
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
    }
    *(_QWORD *)(v20 + 8 * v21 + 8) = v13;
    goto LABEL_24;
  }
  *(_QWORD *)a2 = v8;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
