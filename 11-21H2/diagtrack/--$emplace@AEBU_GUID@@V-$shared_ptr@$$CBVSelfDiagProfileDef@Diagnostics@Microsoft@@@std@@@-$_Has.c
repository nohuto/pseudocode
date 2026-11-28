/*
 * XREFs of ??$emplace@AEBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x180219100
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18002F2F0 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     ?_Insert_new_node_before@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@_KQEAU32@1@Z @ 0x18001B4B8 (-_Insert_new_node_before@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microso.c)
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x18001CCC8 (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x18007697C (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$?RU_GUID@@@?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18008CE00 (--$-RU_GUID@@@-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_K.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180219B00 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$shared_ptr@$$CBVSe.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1802226C0 (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@U_GUID@@V-$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>>,0>>::emplace<_GUID const &,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>(
        float *a1,
        __int64 a2,
        _OWORD *a3,
        _QWORD *a4)
{
  unsigned __int64 v8; // rsi
  size_t size_of; // rax
  _QWORD *v10; // r13
  __int64 v11; // rcx
  float v12; // xmm0_4
  __int64 v13; // rcx
  float v14; // xmm1_4
  __int64 v15; // rax
  _QWORD *v17; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v18; // [rsp+28h] [rbp-30h]
  __int64 v19[5]; // [rsp+30h] [rbp-28h] BYREF

  v8 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()<_GUID>((__int64)a1, a3);
  std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::_Find_last<_GUID>(
    a1,
    v19,
    a3,
    v8);
  if ( v19[1] )
  {
    *(_QWORD *)a2 = v19[1];
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
    if ( *((_QWORD *)a1 + 2) == 0x555555555555555LL )
      std::_Xlength_error("unordered_map/set too long");
    v17 = a1 + 2;
    size_of = std::_Get_size_of_n<48>(1uLL);
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v18 = v10;
    *((_OWORD *)v10 + 1) = *a3;
    v10[4] = 0LL;
    v10[5] = 0LL;
    v10[4] = *a4;
    v10[5] = a4[1];
    *a4 = 0LL;
    a4[1] = 0LL;
    v11 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v11 < 0 )
      v12 = (float)(v11 & 1 | (unsigned int)((unsigned __int64)v11 >> 1))
          + (float)(v11 & 1 | (unsigned int)((unsigned __int64)v11 >> 1));
    else
      v12 = (float)(int)v11;
    v13 = *((_QWORD *)a1 + 7);
    if ( v13 < 0 )
    {
      v15 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v13 >> 1);
      v14 = (float)(int)v15 + (float)(int)v15;
    }
    else
    {
      v14 = (float)(int)v13;
    }
    if ( (float)(v12 / v14) > *a1 )
    {
      std::_Hash<std::_Umap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>>,0>>::_Rehash_for_1(a1);
      *(_OWORD *)v19 = *(_OWORD *)std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::_Find_last<_GUID>(
                                    a1,
                                    v19,
                                    v10 + 2,
                                    v8);
    }
    v18 = 0LL;
    *(_QWORD *)a2 = std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Insert_new_node_before(
                      a1,
                      v8,
                      v19[0],
                      v10);
    *(_BYTE *)(a2 + 8) = 1;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>,void *>>>(&v17);
  }
  return a2;
}
