/*
 * XREFs of ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x1800DC914
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DB9A0 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x1800095C4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTem.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x1800435D0 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Find@U_GUID@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@@Z @ 0x1800D9D84 (--$_Find@U_GUID@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800DCCC4 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800DCD1C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x1800DCDC4 (--$_Insert_range@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@s.c)
 *     ?_Reallocate_exactly@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_K@Z @ 0x1800DD054 (-_Reallocate_exactly@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAX_K@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010A260 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@1@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x180133368 (--$find@X@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULessGui.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger(
        __int64 a1,
        _QWORD *a2,
        _BYTE *a3)
{
  __int64 v6; // r13
  char v7; // bl
  __int64 v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r12
  __int64 v12; // rdx
  _QWORD *v13; // rdi
  __int64 v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v16; // r12
  unsigned __int64 v17; // rdx
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // r15
  int v25; // ebx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // [rsp+48h] [rbp-31h] BYREF
  __int16 v29; // [rsp+50h] [rbp-29h]
  _Mtx_t v30; // [rsp+58h] [rbp-21h]
  char v31; // [rsp+60h] [rbp-19h]
  _BYTE v32[16]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v33[88]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v34; // [rsp+E0h] [rbp+67h] BYREF
  _QWORD *v35; // [rsp+E8h] [rbp+6Fh]
  __int64 v36; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v37; // [rsp+F8h] [rbp+7Fh] BYREF

  v35 = a2;
  v30 = (_Mtx_t)(a1 + 144);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 144));
  v31 = 1;
  v6 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a3 + 56LL))(a3);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v7 = a3[641] & 4;
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 96LL))(v6);
  v11 = 2 * (v8 & *(_QWORD *)((v7 != 0 ? 0x40 : 0) + a1 + 320));
  v12 = *(_QWORD *)((v7 != 0 ? 0x40 : 0) + a1 + 296);
  v13 = *(_QWORD **)(v12 + 16 * (v8 & *(_QWORD *)((v7 != 0 ? 0x40 : 0) + a1 + 320)) + 8);
  v14 = v7 != 0 ? 344LL : 280LL;
  v15 = *(_QWORD **)(v14 + a1);
  if ( v13 == v15 )
  {
LABEL_11:
    v13 = v15;
LABEL_12:
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v12,
                      v9,
                      v10);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v19,
      (char *)UsageAnalyzer + 200,
      (char *)UsageAnalyzer + 292);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v20,
      (char *)UsageAnalyzer + 608,
      (char *)UsageAnalyzer + 700);
  }
  else
  {
    v16 = *(_QWORD **)(v12 + 8 * v11);
    while ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 72LL))(v6, v13[2]) )
    {
      if ( v13 == v16 )
        goto LABEL_10;
      v13 = (_QWORD *)v13[1];
    }
    if ( !v13 )
    {
LABEL_10:
      v15 = *(_QWORD **)(v14 + a1);
      goto LABEL_11;
    }
    if ( v13 == *(_QWORD **)(v14 + a1) )
      goto LABEL_12;
    v17 = v13[4];
    if ( v17 > (__int64)(a2[2] - *a2) >> 4 )
    {
      if ( v17 > 0xFFFFFFFFFFFFFFFLL )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      std::vector<_GUID>::_Reallocate_exactly(a2);
    }
    std::vector<_GUID>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
      a2,
      a2[1],
      *(_QWORD *)v13[3],
      v13[3]);
  }
  if ( (unsigned int)dword_1803FB270 > 4
    && (qword_1803FB280 & 0x208) != 0
    && (qword_1803FB288 & 0x208) == qword_1803FB288 )
  {
    v22 = a1 + 16 * (~a3[641] & 4 | 0x11LL);
    v34 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a3 + 56LL))(a3);
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::find<void>(
      v22,
      &v36,
      &v34);
    if ( v36 != *(_QWORD *)(v22 + 8) )
    {
      v23 = **(_QWORD **)(v36 + 24);
      v36 = v23;
      while ( !*(_BYTE *)(v23 + 25) )
      {
        v24 = v23 + 28;
        if ( std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Find<_GUID>(
               v13 + 3,
               (const void *)(v23 + 28)) == (__int64 *)v13[3]
          && (unsigned int)dword_1803FB270 > 4
          && tlgKeywordOn((__int64)&dword_1803FB270, 520LL) )
        {
          v37 = v24;
          LOBYTE(v34) = (a3[641] & 4) != 0;
          v25 = 2 * *(_DWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a3, v32) + 8);
          v28 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a3, v33);
          v29 = v25;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>>(
            v28,
            byte_1803A4EB1,
            v26,
            v27,
            &v28,
            (__int64)&v34,
            &v37);
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v36);
        v23 = v36;
      }
    }
  }
  _Mtx_unlock(v30);
  return a2;
}
