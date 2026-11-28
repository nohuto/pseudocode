/*
 * XREFs of ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800DC68C
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DB9A0 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800DC234 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180003744 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18001CD90 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800DCC2C (-IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800DD238 (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800DD25C (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     ?GetMaxDurationMs@ScenarioInst@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800DD860 (-GetMaxDurationMs@ScenarioInst@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?AddExpiredScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x1800DD888 (-AddExpiredScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800DD9DC (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@VSce.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800DDBCC (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_1800DDBCC.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  _QWORD *v2; // rsi
  const void *v3; // r12
  struct _Mtx_internal_imp_t *v6; // r15
  int v7; // eax
  int v8; // r9d
  __int64 inserted; // rdi
  __int64 v10; // rbx
  Microsoft::Diagnostics::ScenarioInst **v11; // rbx
  struct Microsoft::Diagnostics::IScenarioDef *v12; // r12
  Microsoft::Diagnostics::ScenarioInst *v13; // r13
  std::_Ref_count_base *v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rbx
  const struct _GUID *Id; // [rsp+40h] [rbp-49h] BYREF
  __int128 v21; // [rsp+50h] [rbp-39h] BYREF
  char *v22; // [rsp+60h] [rbp-29h]
  char v23; // [rsp+68h] [rbp-21h]
  char v24; // [rsp+70h] [rbp-19h] BYREF
  char *v25; // [rsp+78h] [rbp-11h]
  __int128 v26; // [rsp+80h] [rbp-9h]
  const void *v27; // [rsp+F0h] [rbp+67h] BYREF
  struct Microsoft::Diagnostics::IScenarioDef *v28; // [rsp+F8h] [rbp+6Fh]
  int v29; // [rsp+100h] [rbp+77h] BYREF
  __int64 v30; // [rsp+108h] [rbp+7Fh] BYREF

  v28 = a2;
  if ( *((_BYTE *)this + 200) )
    return;
  v6 = (Microsoft::Diagnostics::MatchEngine *)((char *)this + 80);
  v22 = (char *)this + 80;
  v23 = 0;
  v7 = _Mtx_lock((Microsoft::Diagnostics::MatchEngine *)((char *)this + 80));
  if ( v7 )
  {
    std::_Throw_C_error(v7);
LABEL_22:
    if ( v2[1] == 0x38E38E38E38E38ELL )
      std::_Throw_tree_length_error();
    v27 = v3;
    v18 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>,void *>>>(
            (unsigned int)&v24,
            (_DWORD)v2,
            *v2,
            v8,
            (__int64)&v27);
    v19 = *(_QWORD *)(v18 + 8);
    *(_QWORD *)(v18 + 8) = 0LL;
    if ( v25 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)(v25 + 48));
      if ( v25 )
        std::_Deallocate<16,0>(v25, 0x48uLL);
    }
    v21 = v26;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Insert_node(
                 v2,
                 &v21,
                 v19);
    goto LABEL_10;
  }
  v23 = 1;
  v2 = (_QWORD *)((char *)this + 176);
  v3 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  inserted = *((_QWORD *)this + 22);
  v10 = *(_QWORD *)(inserted + 8);
  *(_QWORD *)&v26 = v10;
  DWORD2(v26) = 0;
  while ( !*(_BYTE *)(v10 + 25) )
  {
    *(_QWORD *)&v26 = v10;
    if ( memcmp_0((const void *)(v10 + 32), v3, 0x10uLL) < 0 )
    {
      DWORD2(v26) = 0;
      v10 = *(_QWORD *)(v10 + 16);
    }
    else
    {
      DWORD2(v26) = 1;
      inserted = v10;
      v10 = *(_QWORD *)v10;
    }
  }
  if ( *(_BYTE *)(inserted + 25) || memcmp_0(v3, (const void *)(inserted + 32), 0x10uLL) < 0 )
    goto LABEL_22;
LABEL_10:
  v11 = *(Microsoft::Diagnostics::ScenarioInst ***)(inserted + 48);
  v12 = v28;
  while ( v11 != *(Microsoft::Diagnostics::ScenarioInst ***)(inserted + 56)
       && Microsoft::Diagnostics::ScenarioInst::IsExpired(*v11) )
  {
    v13 = *v11;
    *(_QWORD *)&v26 = *v11;
    v14 = v11[1];
    *((_QWORD *)&v26 + 1) = v14;
    *v11 = 0LL;
    v11[1] = 0LL;
    v11 = *(Microsoft::Diagnostics::ScenarioInst ***)std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(
                                                       inserted + 48,
                                                       &v21,
                                                       v11);
    if ( (unsigned int)dword_1803FB270 > 3 && (qword_1803FB280 & 2) != 0 && (qword_1803FB288 & 2) == qword_1803FB288 )
    {
      LODWORD(v27) = Microsoft::Diagnostics::ScenarioInst::GetMaxDurationMs(v13);
      v29 = 0;
      v30 = (__int64)v13 + 12;
      Id = Microsoft::Diagnostics::ScenarioInst::GetId(v13);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v15,
        byte_1803A5E52,
        v16,
        v17,
        (__int64 *)&Id,
        &v30,
        (__int64)&v29,
        (__int64)&v27);
    }
    Microsoft::Diagnostics::ScenarioThrottleMonitor::AddExpiredScenario(
      (Microsoft::Diagnostics::MatchEngine *)((char *)this + 328),
      v12);
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
  }
  _Mtx_unlock(v6);
}
