/*
 * XREFs of ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180037A58
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180036330 (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180036D88 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1802238C0 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180035A70 (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800468AC (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *ScenarioObjectCache; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  _QWORD v11[2]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v12[12]; // [rsp+40h] [rbp-18h] BYREF
  const wchar_t *v13; // [rsp+60h] [rbp+8h] BYREF
  const wchar_t *v14; // [rsp+70h] [rbp+18h] BYREF

  if ( *(_WORD *)(a1 + 56) )
  {
    ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    *(_OWORD *)v12 = *(_OWORD *)(a1 + 56);
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITriggerDef>(
      ScenarioObjectCache,
      v11,
      v12);
    v8 = v11[0];
    if ( !v11[0] )
    {
      if ( (unsigned int)dword_1803FB270 > 2 )
      {
        v13 = (const wchar_t *)"GetTransitionTrigger";
        v14 = (const wchar_t *)"transitionTrigger != nullptr";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v5,
          (unsigned __int8 *)&unk_18039A1E5,
          v6,
          v7,
          &v14,
          &v13);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    *a2 = v8;
    a2[1] = v11[1];
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}
