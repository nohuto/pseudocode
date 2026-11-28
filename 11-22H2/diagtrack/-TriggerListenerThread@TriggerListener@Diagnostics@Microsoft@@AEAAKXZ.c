/*
 * XREFs of ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802A7A0C
 * Callers:
 *     ?StartThread@TriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x1802A7A00 (-StartThread@TriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18004597C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18004AA08 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x1800B2B74 (--$-0W4EventOptions@wil@@$$V@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B6300 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800D46DC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18010FDB0 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011C6DC (-OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801B6CD8 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B7468 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x1802A7690 (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 *     ?UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18030A644 (-UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TriggerListener::TriggerListenerThread(HANDLE *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  HANDLE CurrentThread; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  _DWORD *ProducerThrottleTimerConfig; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::SystemStateManager *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  Microsoft::Diagnostics::SystemStateManager *v21; // rax
  DWORD v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  const char *v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v31; // rdx
  Microsoft::Diagnostics::LifetimeManager *v32; // rcx
  __int64 v33; // r8
  const char *v34; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 **v36; // rax
  void *v37; // rdx
  wil *v38; // rcx
  __int64 result; // rax
  unsigned int v40; // eax
  void *v41; // rdx
  int v42; // [rsp+20h] [rbp-E8h]
  unsigned int v43; // [rsp+30h] [rbp-D8h] BYREF
  __m128i v44; // [rsp+40h] [rbp-C8h] BYREF
  wil::details *v45; // [rsp+50h] [rbp-B8h] BYREF
  const wchar_t *v46; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v47; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+70h] [rbp-98h]
  int v49; // [rsp+78h] [rbp-90h]
  _QWORD v50[8]; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v51[8]; // [rsp+C0h] [rbp-48h] BYREF
  HANDLE Handles[3]; // [rsp+E0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v43 = 0;
  ____0W4EventOptions_wil____V___unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA___QEAW4EventOptions_1__Z(
    &v45,
    (int *)&v43);
  Handles[0] = this[73];
  Handles[1] = *((HANDLE *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v2,
                             v3,
                             v4)
               + 7);
  Handles[2] = v45;
  CurrentThread = GetCurrentThread();
  SetThreadPriority(CurrentThread, 2);
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v6,
                         v7,
                         v8);
  try
  {
    v50[0] = &std::_Func_impl_no_alloc<Microsoft::Diagnostics::ConditionalTimer::SetEventFireAction,void,>::`vftable';
    v50[1] = v45;
    v50[7] = v50;
    v44 = *(__m128i *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(
      (__int64)SystemStateManager,
      &v44,
      (__int64)v50);
    BYTE1(v43) = 1;
    ProducerThrottleTimerConfig = Microsoft::Diagnostics::TriggerListener::GetProducerThrottleTimerConfig(
                                    v51,
                                    v10,
                                    v11,
                                    v12);
    v47 = *(_OWORD *)ProducerThrottleTimerConfig;
    v48 = *((_QWORD *)ProducerThrottleTimerConfig + 2);
    v49 = ProducerThrottleTimerConfig[6];
    v17 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v14,
            v15,
            v16);
    v44 = *(__m128i *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(v17, (__int128 *)v44.m128i_i8, (__int64)&v47);
    v21 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v18,
            v19,
            v20);
    v44 = *(__m128i *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::SetTimer(v21, &v44, 1);
    while ( 1 )
    {
      while ( 1 )
      {
        v22 = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF);
        if ( !v22 )
        {
          v36 = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v23,
                              v25,
                              v26);
          v44 = *(__m128i *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
          Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(v36, &v44);
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
            &v45,
            v37);
          return 0LL;
        }
        if ( v22 != 1 )
          break;
        Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::ThrottleMonitor *)this);
        if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 108)) )
        {
          this[31] = (HANDLE)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 108));
          Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(this + 13));
        }
LABEL_8:
        TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v27,
                         v28,
                         v29);
        Microsoft::Diagnostics::TraceManager::OnUpdateTraceState(TraceManager);
      }
      if ( v22 == 2 )
      {
        Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::ThrottleMonitor *)this);
        goto LABEL_8;
      }
      if ( (unsigned int)dword_18044F228 > 2 )
      {
        v46 = (const wchar_t *)"TriggerListenerThread";
        v44.m128i_i64[0] = (__int64)"false";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v24,
          (int)&unk_1803E353E,
          v25,
          (__int64)v26,
          (const wchar_t **)&v44,
          &v46);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v32, v31, v33, v34);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
  }
  catch ( ... )
  {
    v40 = wil::ResultFromCaughtException(v38);
    v43 = v40;
    if ( v40 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        250LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        (const char *)v40,
        v42);
    LOBYTE(v41) = 0;
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
      &v45,
      v41);
    return v43;
  }
  return result;
}
