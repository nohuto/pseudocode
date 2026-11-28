/*
 * XREFs of ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18006AE10
 * Callers:
 *     ?IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18006AD20 (-IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z.c)
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006CFCC (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x18022F9EC (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x180069B24 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18006C51C (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v11; // [rsp+38h] [rbp-30h]
  __int64 v12; // [rsp+40h] [rbp-28h]
  const wchar_t *v13; // [rsp+70h] [rbp+8h] BYREF
  const wchar_t *v14; // [rsp+80h] [rbp+18h] BYREF

  if ( *(_WORD *)(a1 + 56) )
  {
    ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            (__int64)a2,
                            a3,
                            a4);
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITriggerDef>(ScenarioObjectCache);
    if ( !v11 )
    {
      if ( (unsigned int)dword_18044F228 > 2 )
      {
        v13 = (const wchar_t *)"GetTransitionTrigger";
        v14 = (const wchar_t *)"transitionTrigger != nullptr";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v6,
          (int)&unk_1803E353E,
          v7,
          v8,
          &v14,
          &v13);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    *a2 = v11;
    a2[1] = v12;
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}
