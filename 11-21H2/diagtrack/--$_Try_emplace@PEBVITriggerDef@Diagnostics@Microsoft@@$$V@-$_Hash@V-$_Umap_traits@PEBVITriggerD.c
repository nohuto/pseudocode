/*
 * XREFs of ??$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x18012DD3C
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18002F2F0 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Find_last@PEBVITriggerDef@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@1@AEBQEBVITriggerDef@Diagnostics@Microsoft@@_K@Z @ 0x180109860 (--$_Find_last@PEBVITriggerDef@Diagnostics@Microsoft@@@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Di.c)
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x18012DF60 (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x18022260C (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::_Try_emplace<Microsoft::Diagnostics::ITriggerDef const *,>(
        float *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // r12
  __int64 v8; // rdx
  _QWORD *v9; // rbx
  _QWORD *v10; // rbp
  _QWORD *v11; // rbp
  _QWORD *v13; // rbx
  __int64 v14; // r8
  unsigned __int64 v15; // rcx
  float v16; // xmm0_4
  __int64 v17; // rcx
  float v18; // xmm1_4
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // r8
  __int64 v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // [rsp+30h] [rbp-38h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 96LL))(*a3);
  v7 = v6;
  v8 = *((_QWORD *)a1 + 3);
  v9 = *(_QWORD **)(v8 + 16 * (v6 & *((_QWORD *)a1 + 6)) + 8);
  v10 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( v9 == v10 )
    goto LABEL_12;
  v11 = *(_QWORD **)(v8 + 16 * (v6 & *((_QWORD *)a1 + 6)));
  while ( 1 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a3 + 72LL))(*a3, v9[2]) )
    {
      v10 = (_QWORD *)*v9;
      goto LABEL_7;
    }
    if ( v9 == v11 )
      break;
    v9 = (_QWORD *)v9[1];
  }
  v10 = v9;
  v9 = 0LL;
LABEL_7:
  if ( !v9 )
  {
LABEL_12:
    if ( *((_QWORD *)a1 + 2) == 0x666666666666666LL )
      std::_Xlength_error("unordered_map/set too long");
    v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
    v13[2] = *a3;
    std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>(v13 + 3);
    v14 = *((_QWORD *)a1 + 2);
    v15 = v14 + 1;
    if ( v14 + 1 < 0 )
      v16 = (float)(int)(v15 & 1 | (v15 >> 1)) + (float)(int)(v15 & 1 | (v15 >> 1));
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
      std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::_Rehash_for_1(a1);
      v24 = std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>,0>>::_Find_last<Microsoft::Diagnostics::ITriggerDef const *>(
              a1,
              &v25,
              v13 + 2,
              v7);
      v14 = *((_QWORD *)a1 + 2);
      v10 = (_QWORD *)*v24;
    }
    v19 = (_QWORD *)v10[1];
    *((_QWORD *)a1 + 2) = v14 + 1;
    *v13 = v10;
    v13[1] = v19;
    *v19 = v13;
    v10[1] = v13;
    v20 = *((_QWORD *)a1 + 3);
    v21 = 2 * (v7 & *((_QWORD *)a1 + 6));
    v22 = *(_QWORD **)(v20 + 16 * (v7 & *((_QWORD *)a1 + 6)));
    if ( v22 == *((_QWORD **)a1 + 1) )
    {
      *(_QWORD *)(v20 + 16 * (v7 & *((_QWORD *)a1 + 6))) = v13;
    }
    else
    {
      if ( v22 == v10 )
      {
        *(_QWORD *)(v20 + 16 * (v7 & *((_QWORD *)a1 + 6))) = v13;
        goto LABEL_10;
      }
      if ( *(_QWORD **)(v20 + 16 * (v7 & *((_QWORD *)a1 + 6)) + 8) != v19 )
      {
LABEL_10:
        *(_QWORD *)a2 = v13;
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
    }
    *(_QWORD *)(v20 + 8 * v21 + 8) = v13;
    goto LABEL_10;
  }
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
