/*
 * XREFs of ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18026BE28
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180046A4C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180107D08 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002B04C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180042BC0 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x1800435D0 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180050EEC (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ @ 0x180059E4C (-GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180077624 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180077FA4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18007FEB0 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800B1130 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800B1510 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x1800BD8CC (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800E2C10 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801006AC (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010A260 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?ReportConsumerCallbackTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180124F0C (-ReportConsumerCallbackTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x18012F188 (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ??$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std@@YA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@@Z @ 0x180131FD4 (--$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x1801324C4 (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18013A96C (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DF278 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AA79C (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AA938 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AACA0 (-IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
        __int64 a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2,
        __int64 a3,
        const char *a4,
        char a5,
        unsigned __int64 a6)
{
  char v6; // di
  char v7; // r12
  char v10; // r14
  Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  Microsoft::Diagnostics::AppIdMetadata *v12; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  Microsoft::Diagnostics::WerUploadTimesMetadata *v22; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  struct _Mtx_internal_imp_t *v27; // rax
  __int64 v28; // r9
  char v29; // cl
  _FILETIME *v30; // rax
  __int64 **TenantManager; // rax
  int Tenant; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // r9
  wil::details::in1diag3 *v36; // rcx
  const wchar_t *v37; // rdi
  Microsoft::Diagnostics::LifetimeManager *v38; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  char *v40; // r14
  _QWORD *v41; // rcx
  const struct Microsoft::Diagnostics::ITriggerInst *v42; // rdi
  unsigned __int64 CurrentThreadCycleTime; // rax
  struct _Mtx_internal_imp_t *v44; // rax
  __int64 v45; // rdx
  char v46; // di
  __int64 v47; // r8
  const char *v48; // r9
  struct Microsoft::Diagnostics::EventMonitorManager *EventMonitorManager; // rdi
  Microsoft::Diagnostics::UsageAnalyzer *v50; // rax
  const wchar_t *v51[2]; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v52[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v6 = (char)a4;
  v7 = a3;
  if ( !a5
    || ((_BYTE)a4 || (_BYTE)a3 ? (v10 = 1) : (v10 = 0),
        RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    (__int64)a2,
                                    a3,
                                    a4),
        !Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent(RemoteAggregatorManager, v10, a2)) )
  {
    if ( v6 )
    {
      v12 = (Microsoft::Diagnostics::AppIdMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                   (__int64)a2,
                                                                   a3,
                                                                   a4)
                                                     + 8);
      v13 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 56LL))(*a2);
      if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v12, v13) )
        Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(v12, *a2);
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v14,
                        v15,
                        v16);
      v18 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 56LL))(*a2);
      if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(UsageAnalyzer, v18) )
        Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(UsageAnalyzer, *a2);
      v22 = (Microsoft::Diagnostics::WerUploadTimesMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                            v19,
                                                                            v20,
                                                                            v21)
                                                              + 9);
      v23 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 56LL))(*a2);
      if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v22, v23) )
        Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(v22, *a2);
      Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v24,
        v25,
        v26);
      v27 = (struct _Mtx_internal_imp_t *)std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                                            v52,
                                            (__int64 *)a2);
      Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v28 + 264, v27);
      if ( v52[1] )
        std::_Ref_count_base::_Decref(v52[1]);
    }
    if ( v7 || (v29 = *((_BYTE *)*a2 + 641), (v29 & 0x10) != 0) && (v29 & 0x20) == 0 )
    {
      if ( *((char *)*a2 + 641) >= 0 )
      {
        v51[0] = 0LL;
        TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      (__int64)a2,
                                      a3,
                                      a4);
        *(_OWORD *)v52 = *(_OWORD *)&off_180342EE0;
        Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, v52, v51);
        v36 = retaddr;
        if ( Tenant < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x660,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)Tenant);
        v37 = v51[0];
        if ( !v51[0] )
        {
          if ( (unsigned int)dword_1803FB270 > 2 )
          {
            v51[0] = (const wchar_t *)"SendTriggerWhereApplicable";
            v52[0] = (std::_Ref_count_base *)"tenantPtr != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              (__int64)v36,
              (unsigned __int8 *)&unk_18039A1E5,
              v34,
              (__int64)v35,
              (const wchar_t **)v52,
              v51);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v38, v33, v34, v35);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
        }
        v40 = (char *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v33,
                        v34,
                        v35)
            + 104;
        if ( v37 )
        {
          v41 = (_QWORD *)((char *)*a2 + 320);
          if ( *((_QWORD *)*a2 + 43) >= 8uLL )
            v41 = (_QWORD *)*v41;
          if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v41, *((_QWORD *)*a2 + 42), L"P-WDATP", 7LL) )
            v40 = (char *)*((_QWORD *)v37 + 87);
        }
        v42 = *a2;
        CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
        *((_QWORD *)v42 + 112) = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(a6, CurrentThreadCycleTime);
        v44 = (struct _Mtx_internal_imp_t *)std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                                              v52,
                                              (__int64 *)a2);
        v46 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger((__int64)v40, v44);
        if ( v52[1] )
          std::_Ref_count_base::_Decref(v52[1]);
        if ( v46 )
        {
          if ( (*((_BYTE *)*a2 + 641) & 2) != 0 )
          {
            EventMonitorManager = Microsoft::Diagnostics::LifetimeManager::GetEventMonitorManager(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    v45,
                                    v47,
                                    v48);
            *(_OWORD *)v52 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, v51);
            Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(EventMonitorManager, (__int64)v52, 1u, 1u);
          }
          v50 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v45,
                  v47,
                  v48);
          Microsoft::Diagnostics::UsageAnalyzer::ReportConsumerCallbackTct(v50, *((_QWORD *)*a2 + 112));
        }
        else
        {
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
          if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, char *))(*(_QWORD *)*a2 + 8LL))(
                           *a2,
                           &a5) == 3 )
            Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
          Microsoft::Diagnostics::HeartBeat::IncreaseFullTriggerBufferDroppedCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
        }
      }
      else
      {
        v30 = (_FILETIME *)std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                             v52,
                             (__int64 *)a2);
        Microsoft::Diagnostics::TriggerAggregator::AddTrigger(a1 + 2096, v30);
        if ( v52[1] )
          std::_Ref_count_base::_Decref(v52[1]);
      }
    }
  }
}
