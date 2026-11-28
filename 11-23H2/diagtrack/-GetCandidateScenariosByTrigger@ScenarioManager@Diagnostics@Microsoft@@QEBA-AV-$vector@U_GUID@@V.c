/*
 * XREFs of ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x18005F238
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180060FC8 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x1800087D8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTem.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F194 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18005F544 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18005F59C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x18005F5DC (--$_Insert_range@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@s.c)
 *     ??$_Find@U_GUID@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@@Z @ 0x1800B831C (--$_Find@U_GUID@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C9A20 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@1@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800E867C (--$find@X@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULessGui.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Reallocate_exactly@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_K@Z @ 0x180148340 (-_Reallocate_exactly@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v9; // rcx
  __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // r12
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // r15
  int v23; // ebx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // [rsp+48h] [rbp-31h] BYREF
  __int16 v27; // [rsp+50h] [rbp-29h]
  _Mtx_t v28; // [rsp+58h] [rbp-21h]
  char v29; // [rsp+60h] [rbp-19h]
  _BYTE v30[16]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v31[88]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v32; // [rsp+E0h] [rbp+67h] BYREF
  _QWORD *v33; // [rsp+E8h] [rbp+6Fh]
  __int64 v34; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v35; // [rsp+F8h] [rbp+7Fh] BYREF

  v33 = a2;
  v28 = (_Mtx_t)(a1 + 144);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 144));
  v29 = 1;
  v6 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a3 + 120LL))(a3);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v7 = a3[697] & 4;
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 96LL))(v6);
  v9 = v7 != 0 ? 0x40 : 0;
  v10 = 2 * (v8 & *(_QWORD *)(v9 + a1 + 320));
  v11 = *(_QWORD *)(v9 + a1 + 296);
  v12 = *(_QWORD *)(v11 + 8 * v10 + 8);
  v13 = v9 + 280;
  if ( v12 == *(_QWORD *)(v9 + 280 + a1) )
  {
LABEL_6:
    v12 = 0LL;
  }
  else
  {
    v14 = *(_QWORD *)(v11 + 8 * v10);
    while ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 72LL))(v6, *(_QWORD *)(v12 + 16)) )
    {
      if ( v12 == v14 )
        goto LABEL_6;
      v12 = *(_QWORD *)(v12 + 8);
    }
  }
  if ( !v12 )
  {
    v12 = *(_QWORD *)(v13 + a1);
LABEL_9:
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v16,
      (char *)UsageAnalyzer + 200,
      (char *)UsageAnalyzer + 292);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v17,
      (char *)UsageAnalyzer + 848,
      (char *)UsageAnalyzer + 940);
    goto LABEL_10;
  }
  if ( v12 == *(_QWORD *)(v13 + a1) )
    goto LABEL_9;
  v19 = *(_QWORD *)(v12 + 32);
  if ( v19 > (__int64)(a2[2] - *a2) >> 4 )
  {
    if ( v19 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(v9);
    std::vector<_GUID>::_Reallocate_exactly(a2);
  }
  std::vector<_GUID>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
    a2,
    a2[1],
    **(_QWORD **)(v12 + 24),
    *(_QWORD *)(v12 + 24));
LABEL_10:
  if ( (unsigned int)dword_18044C298 > 4
    && (qword_18044C2A8 & 0x208) != 0
    && (qword_18044C2B0 & 0x208) == qword_18044C2B0 )
  {
    v20 = a1 + 16 * (~a3[697] & 4 | 0x11LL);
    v32 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a3 + 120LL))(a3);
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::find<void>(
      v20,
      &v34,
      &v32);
    if ( v34 != *(_QWORD *)(v20 + 8) )
    {
      v21 = **(_QWORD **)(v34 + 24);
      v34 = v21;
      while ( !*(_BYTE *)(v21 + 25) )
      {
        v22 = v21 + 28;
        if ( std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Find<_GUID>(v12 + 24, v21 + 28) == *(_QWORD *)(v12 + 24)
          && (unsigned int)dword_18044C298 > 4
          && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 520LL) )
        {
          v35 = v22;
          LOBYTE(v32) = (a3[697] & 4) != 0;
          v23 = 2 * *(_DWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a3, v30) + 8);
          v26 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a3, v31);
          v27 = v23;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>>(
            v26,
            (int)&unk_1803EC1D0,
            v24,
            v25,
            &v26,
            (__int64)&v32,
            &v35);
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v34);
        v21 = v34;
      }
    }
  }
  _Mtx_unlock(v28);
  return a2;
}
