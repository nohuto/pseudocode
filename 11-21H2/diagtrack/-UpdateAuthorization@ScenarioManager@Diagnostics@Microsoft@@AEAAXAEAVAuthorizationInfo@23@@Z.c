/*
 * XREFs of ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x180171BEC
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800E1954 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x1800435D0 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetPiiScrubberManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPiiScrubberManager@23@XZ @ 0x180044610 (-GetPiiScrubberManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPiiScrubberManager@23@XZ.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800468AC (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F0E28 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x180113FD4 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ?Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013F474 (-Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18016E054 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A0BB0 (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801E50CC (-SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802B03D8 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
        HANDLE *this,
        struct Microsoft::Diagnostics::AuthorizationInfo *a2)
{
  wil *v2; // rcx
  HANDLE *v3; // r14
  struct Microsoft::Diagnostics::AuthorizationInfo *v4; // rsi
  int v5; // ebx
  struct Microsoft::Diagnostics::PiiScrubberManager *PiiScrubberManager; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rax
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  unsigned int v16; // eax
  int v17; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v21; // [rsp+70h] [rbp+18h]
  int v22; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    v4 = a2;
    v3 = this;
    Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
    v5 = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v22, 1);
    v21 = v5;
  }
  catch ( ... )
  {
    v16 = wil::ResultFromCaughtException(v2);
    LOBYTE(v7) = v16 != -2147023781;
    if ( v16 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x125A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v16,
        v17);
    v3 = this;
    v4 = a2;
    v5 = v21;
  }
  if ( v5 != *(_DWORD *)v4 )
  {
    if ( _InterlockedCompareExchange64(&qword_180404B48, 0LL, 0LL) )
    {
      PiiScrubberManager = Microsoft::Diagnostics::LifetimeManager::GetPiiScrubberManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v7,
                             v8,
                             v9);
      (*(void (__fastcall **)(struct Microsoft::Diagnostics::PiiScrubberManager *))(*(_QWORD *)PiiScrubberManager + 24LL))(PiiScrubberManager);
    }
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180404AE0 + 1, 0LL, 0LL) )
    {
      AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v7,
                       v8,
                       v9);
      Microsoft::Diagnostics::AgentManager::SendUpdatedAuthorizationInfoToAgents(AgentManager);
    }
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 16904LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803A3FAB);
    Microsoft::Diagnostics::ScenarioManager::UpdateRules((Microsoft::Diagnostics::ScenarioManager *)v3, 0, 0);
    if ( (v5 & 8) == 0 && (v5 & 0x400) == 0 && (*(_BYTE *)v4 & 4) != 0 )
    {
      ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v11,
                              v12,
                              v13);
      Microsoft::Diagnostics::ScenarioObjectCache::Clear(ScenarioObjectCache);
      (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v3[80] + 48LL))(v3[80]);
      Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    }
    *(_DWORD *)v4 = v5;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0 + 1, 0LL, 0LL) )
    {
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v11,
                        v12,
                        v13);
      Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled(UsageAnalyzer);
    }
  }
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 16904LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803A3EDD);
}
