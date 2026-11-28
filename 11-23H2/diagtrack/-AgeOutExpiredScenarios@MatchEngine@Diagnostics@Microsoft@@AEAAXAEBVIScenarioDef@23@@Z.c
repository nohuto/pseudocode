/*
 * XREFs of ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x18005FC2C
 * Callers:
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18005F7E0 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180060FC8 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18005F59C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180060BB4 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800C322C (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800E7C2C (-IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800F42AC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ?GetMaxDurationMs@ScenarioInst@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800F4ED8 (-GetMaxDurationMs@ScenarioInst@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?AddExpiredScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x180109F38 (-AddExpiredScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180159C80 (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     ?ReportScenarioAgedOut@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VAgeOutReason@23@@Z @ 0x1802EE34C (-ReportScenarioAgedOut@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VAgeOutReas.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  struct _Mtx_internal_imp_t *v4; // r12
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // r15
  __int64 v8; // rbx
  Microsoft::Diagnostics::ScenarioInst *v9; // r13
  __int64 (__fastcall ***v10)(); // rsi
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  const struct _GUID *Id; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v19[8]; // [rsp+48h] [rbp-38h] BYREF
  char *v20; // [rsp+50h] [rbp-30h]
  char v21; // [rsp+58h] [rbp-28h]
  Microsoft::Diagnostics::ScenarioInst *v22; // [rsp+60h] [rbp-20h]
  __int64 (__fastcall ***v23)(); // [rsp+68h] [rbp-18h]
  _BYTE v24[16]; // [rsp+70h] [rbp-10h] BYREF
  unsigned int MaxDurationMs; // [rsp+C0h] [rbp+40h] BYREF
  int v26; // [rsp+D0h] [rbp+50h] BYREF
  char *v27; // [rsp+D8h] [rbp+58h] BYREF

  if ( !*((_BYTE *)this + 200) )
  {
    v4 = (Microsoft::Diagnostics::MatchEngine *)((char *)this + 80);
    v20 = (char *)this + 80;
    std::_Mutex_base::lock((Microsoft::Diagnostics::MatchEngine *)((char *)this + 80));
    v21 = 1;
    v5 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    v6 = std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
           (char *)this + 176,
           v24,
           v5);
    v7 = *(_QWORD *)v6;
    v8 = *(_QWORD *)(*(_QWORD *)v6 + 48LL);
    while ( v8 != *(_QWORD *)(v7 + 56)
         && Microsoft::Diagnostics::ScenarioInst::IsExpired(*(Microsoft::Diagnostics::ScenarioInst **)v8) )
    {
      v9 = *(Microsoft::Diagnostics::ScenarioInst **)v8;
      v22 = *(Microsoft::Diagnostics::ScenarioInst **)v8;
      v10 = *(__int64 (__fastcall ****)())(v8 + 8);
      v23 = v10;
      *(_QWORD *)v8 = 0LL;
      *(_QWORD *)(v8 + 8) = 0LL;
      v8 = *(_QWORD *)std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(v7 + 48, v19, v8);
      if ( (unsigned int)dword_18044C298 > 3 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 2LL) )
      {
        MaxDurationMs = Microsoft::Diagnostics::ScenarioInst::GetMaxDurationMs(v9);
        v26 = 0;
        v27 = (char *)v9 + 12;
        Id = Microsoft::Diagnostics::ScenarioInst::GetId(v9);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v11,
          (unsigned int)&unk_1803ED56A,
          v12,
          v13,
          (__int64)&Id,
          (__int64)&v27,
          (__int64)&v26,
          (__int64)&MaxDurationMs);
      }
      Microsoft::Diagnostics::ScenarioThrottleMonitor::AddExpiredScenario(
        (Microsoft::Diagnostics::MatchEngine *)((char *)this + 328),
        a2);
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v14,
                        v15,
                        v16);
      Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioAgedOut(UsageAnalyzer, a2, 0LL);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
    }
    _Mtx_unlock(v4);
  }
}
