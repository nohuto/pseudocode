/*
 * XREFs of ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18028A258
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128084 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18028890C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002121C (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800473E0 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x18004A278 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18004DC00 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18005E6F4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005EE58 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18005F59C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ @ 0x1800A5A14 (-GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B524C (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C44C8 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x1800C7F94 (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C9A20 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CD8A0 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?ReportConsumerCallbackTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800D724C (-ReportConsumerCallbackTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x1800E30A4 (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ??$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std@@YA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800E6A64 (--$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x1800E756C (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800F3BDC (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180128AB8 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18012ED2C (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ @ 0x1801331F0 (-GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x180133440 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18017ECB0 (--0-$vector@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 *     ?ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x18027ECF4 (-ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z.c)
 *     ?CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV123@@Z @ 0x18027EE0C (-CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180286590 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x180286614 (-SetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEventSett.c)
 *     ?GetMetricEventSettings@AggregatedEventManager@Diagnostics@Microsoft@@QEBAAEBV?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18029137C (-GetMetricEventSettings@AggregatedEventManager@Diagnostics@Microsoft@@QEBAAEBV-$vector@V-$shared.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E6F14 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E6FB8 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E727C (-IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
        __int64 a1,
        const wchar_t *a2,
        __int64 a3,
        const char *a4,
        char a5,
        char a6,
        unsigned __int64 a7)
{
  char v7; // bl
  char v8; // r13
  const struct Microsoft::Diagnostics::ITriggerInst **v9; // rsi
  __int64 **v10; // r12
  char v11; // r15
  Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  Microsoft::Diagnostics::AppIdMetadata *v13; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  Microsoft::Diagnostics::WerUploadTimesMetadata *v23; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  const char *v27; // r9
  _QWORD *v28; // rax
  __int64 v29; // r9
  char v30; // cl
  bool v31; // bl
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // rax
  struct Microsoft::Diagnostics::AggregatedEventManager *v33; // r15
  __int64 MetricEventSettings; // rax
  __int64 v35; // r15
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned __int64 v39; // r15
  __int64 v40; // rdx
  const char *v41; // r9
  __int64 *v42; // r8
  __int64 **v43; // rax
  __int64 *v44; // rbx
  __int64 (__fastcall ***v45)(); // r12
  _QWORD *v46; // rax
  __int64 v47; // r13
  __int64 v48; // rdx
  __int64 v49; // r8
  const char *v50; // r9
  Microsoft::Diagnostics::ITriggerInst **v51; // rax
  __int64 v52; // r9
  __int64 v53; // rbx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  struct Microsoft::Diagnostics::TriggerAggregator *v57; // rax
  unsigned int v58; // ecx
  int v59; // edx
  __int64 v60; // rbx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  struct Microsoft::Diagnostics::TriggerAggregator *TriggerAggregator; // rax
  unsigned int v65; // ecx
  int v66; // edx
  __int64 *v67; // r8
  char v68; // al
  _QWORD *v69; // rax
  Microsoft::Diagnostics::ITriggerInst *v70; // r8
  __int64 v71; // rdx
  __int64 v72; // r8
  const char *v73; // r9
  Microsoft::Diagnostics::ITriggerInst **v74; // rax
  __int64 v75; // r9
  __int64 **v76; // rax
  Microsoft::Diagnostics::ITriggerInst *v77; // r12
  __int64 (__fastcall ***v78)(); // r15
  _QWORD *v79; // rax
  __int64 v80; // rdx
  __int64 v81; // r8
  const char *v82; // r9
  Microsoft::Diagnostics::ITriggerInst **v83; // rax
  __int64 v84; // r9
  wil *v85; // rcx
  __int64 v86; // rdx
  char v87; // bl
  __int64 v88; // r8
  const char *v89; // r9
  __int64 **TenantManager; // rax
  int Tenant; // eax
  __int64 v92; // rdx
  __int64 v93; // r8
  const char *v94; // r9
  wil::details::in1diag3 *v95; // rcx
  const wchar_t *v96; // rbx
  Microsoft::Diagnostics::LifetimeManager *v97; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  char *v99; // r15
  const struct Microsoft::Diagnostics::ITriggerInst *v100; // rbx
  unsigned __int64 CurrentThreadCycleTime; // rax
  _QWORD *v102; // rax
  __int64 v103; // rdx
  char v104; // bl
  __int64 v105; // r8
  const char *v106; // r9
  struct Microsoft::Diagnostics::EventMonitorManager *EventMonitorManager; // rbx
  Microsoft::Diagnostics::UsageAnalyzer *v108; // rax
  Microsoft::Diagnostics::ITriggerInst **v109; // rax
  __int64 v110; // r9
  _QWORD *v111; // rdx
  __int64 v112; // r9
  unsigned int v113; // eax
  __int64 v114; // rdx
  __int64 v115; // r8
  const char *v116; // r9
  struct Microsoft::Diagnostics::TriggerAggregator *v117; // rax
  char v118; // [rsp+30h] [rbp-178h]
  _BYTE v119[7]; // [rsp+31h] [rbp-177h] BYREF
  wchar_t *v120; // [rsp+38h] [rbp-170h] BYREF
  std::_Ref_count_base *v121[2]; // [rsp+40h] [rbp-168h] BYREF
  __int128 v122; // [rsp+50h] [rbp-158h] BYREF
  __int64 v123; // [rsp+60h] [rbp-148h] BYREF
  std::_Ref_count_base *v124; // [rsp+68h] [rbp-140h]
  __int64 v125; // [rsp+70h] [rbp-138h] BYREF
  __int16 v126; // [rsp+78h] [rbp-130h]
  __int64 v127[2]; // [rsp+80h] [rbp-128h] BYREF
  __int64 v128; // [rsp+90h] [rbp-118h] BYREF
  std::_Ref_count_base *v129; // [rsp+98h] [rbp-110h]
  std::_Ref_count_base *v130[2]; // [rsp+A0h] [rbp-108h] BYREF
  void *v131; // [rsp+B0h] [rbp-F8h] BYREF
  _BYTE *v132; // [rsp+B8h] [rbp-F0h]
  __int64 *v133; // [rsp+C8h] [rbp-E0h] BYREF
  std::_Ref_count_base *v134; // [rsp+D0h] [rbp-D8h]
  __int64 v135[2]; // [rsp+D8h] [rbp-D0h] BYREF
  _QWORD v136[2]; // [rsp+E8h] [rbp-C0h] BYREF
  __int64 *v137; // [rsp+F8h] [rbp-B0h] BYREF
  std::_Ref_count_base *v138; // [rsp+100h] [rbp-A8h]
  __int64 v139; // [rsp+108h] [rbp-A0h] BYREF
  __int64 v140; // [rsp+118h] [rbp-90h] BYREF
  std::_Ref_count_base *v141; // [rsp+120h] [rbp-88h]
  _QWORD v142[2]; // [rsp+128h] [rbp-80h] BYREF
  _QWORD v143[2]; // [rsp+138h] [rbp-70h] BYREF
  __int64 v144; // [rsp+148h] [rbp-60h] BYREF
  _QWORD v145[10]; // [rsp+158h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]
  char v149; // [rsp+1C0h] [rbp+18h]
  char v150; // [rsp+1D0h] [rbp+28h]

  v149 = a3;
  v7 = (char)a4;
  v8 = a3;
  v9 = (const struct Microsoft::Diagnostics::ITriggerInst **)a2;
  v10 = (__int64 **)a2;
  v120 = (wchar_t *)a2;
  if ( a5 )
  {
    if ( (_BYTE)a4 || (_BYTE)a3 || (v11 = 0, a6) )
      v11 = 1;
    RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                (__int64)a2,
                                a3,
                                a4);
    if ( Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent(RemoteAggregatorManager, v11, (__int64)v9) )
      return;
  }
  if ( v7 )
  {
    v13 = (Microsoft::Diagnostics::AppIdMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                 (__int64)a2,
                                                                 a3,
                                                                 a4)
                                                   + 8);
    v14 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*v9 + 120LL))(*v9);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v13, v14) )
      Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(v13, *v9);
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v15,
                      v16,
                      v17);
    v19 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*v9 + 120LL))(*v9);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(UsageAnalyzer, v19) )
      Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(UsageAnalyzer, *v9);
    v23 = (Microsoft::Diagnostics::WerUploadTimesMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                          v20,
                                                                          v21,
                                                                          v22)
                                                            + 9);
    v24 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*v9 + 120LL))(*v9);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v23, v24) )
      Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(v23, *v9);
    Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v25,
      v26,
      v27);
    v28 = std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
            &v128,
            (__int64 *)v9);
    Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v29 + 264, v28);
    if ( v129 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v129);
  }
  v31 = 1;
  if ( !v8 )
  {
    v30 = *((_BYTE *)*v9 + 697);
    if ( (v30 & 0x10) == 0 || (v30 & 0x20) != 0 )
      v31 = 0;
  }
  v118 = v31;
  if ( a6
    && _InterlockedCompareExchange64((_QWORD *)&xmmword_180456240 + 1, 0LL, 0LL)
    && _InterlockedCompareExchange64(&qword_180456250, 0LL, 0LL) )
  {
    AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               (__int64)a2,
                               a3,
                               a4);
    try
    {
      v33 = AggregatedEventManager;
      v122 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, &v144);
      MetricEventSettings = Microsoft::Diagnostics::AggregatedEventManager::GetMetricEventSettings(v33, &v122);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>(
        &v131,
        MetricEventSettings);
      if ( v131 == v132 )
      {
        if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x400000001LL) )
        {
          v35 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, v130)[1];
          v123 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, v136);
          LOWORD(v124) = 2 * v35;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v36,
            (int)&unk_1803F35EC,
            v37,
            v38,
            &v123);
        }
LABEL_70:
        std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)&v131);
        goto LABEL_71;
      }
      v39 = (v132 - (_BYTE *)v131) >> 4;
      LOBYTE(v40) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v131 + 8LL))(*(_QWORD *)v131);
      v150 = v40;
      while ( 1 )
      {
        v42 = *v10;
        if ( v39 <= 1 )
          break;
        v43 = Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst(&v137, *v10);
        v44 = *v43;
        v135[0] = (__int64)*v43;
        v45 = (__int64 (__fastcall ***)())v43[1];
        v135[1] = (__int64)v45;
        *v43 = 0LL;
        v43[1] = 0LL;
        if ( v138 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v138);
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          &v123,
          (_QWORD *)v131 + 2 * v39 - 2);
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          &v139,
          &v123);
        Microsoft::Diagnostics::ITriggerInst::SetMetricEventSettings((Microsoft::Diagnostics::ITriggerInst *)v44, v46);
        v47 = v123;
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v123 + 8LL))(v123) )
          *((_BYTE *)v44 + 697) &= ~0x10u;
        Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v48,
          v49,
          v50);
        v51 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                                                         &v140,
                                                         v135);
        Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v52, v51);
        if ( v141 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v141);
        --v39;
        LOBYTE(v40) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 8LL))(v47) | v150;
        v150 = v40;
        if ( v124 )
        {
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v124);
          LOBYTE(v40) = v150;
        }
        if ( v45 )
        {
          std::_Ref_count_base::_Decref(v45);
          LOBYTE(v40) = v150;
        }
        v10 = (__int64 **)v9;
      }
      if ( (*((_BYTE *)v42 + 697) & 0x10) != 0 )
      {
        if ( !(_BYTE)v40 )
        {
          if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x400000001LL) )
          {
            v60 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v42, v143)[1];
            v125 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, v142);
            v126 = 2 * v60;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
              v61,
              (int)&unk_1803F35A0,
              v62,
              v63,
              &v125);
          }
          *((_BYTE *)*v9 + 697) &= ~0x10u;
          TriggerAggregator = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v40,
                                (__int64)v42,
                                v41);
          v65 = *((_DWORD *)TriggerAggregator + 184);
          v66 = v65 + 1;
          if ( v65 + 1 < v65 )
            v66 = -1;
          *((_DWORD *)TriggerAggregator + 184) = v66;
        }
      }
      else
      {
        if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x400000001LL) )
        {
          v53 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v42, v142)[1];
          v125 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, v143);
          v126 = 2 * v53;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v54,
            (int)&unk_1803F362E,
            v55,
            v56,
            &v125);
        }
        v57 = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v40,
                (__int64)v42,
                v41);
        v58 = *((_DWORD *)v57 + 183);
        v59 = v58 + 1;
        if ( v58 + 1 < v58 )
          v59 = -1;
        *((_DWORD *)v57 + 183) = v59;
      }
      v67 = *v10;
      if ( v149 || (v68 = *((_BYTE *)v67 + 697), (v68 & 0x10) != 0) && (v68 & 0x20) == 0 )
      {
        v31 = 1;
        v118 = 1;
      }
      else
      {
        v31 = 0;
        v118 = 0;
        if ( (*((_BYTE *)v67 + 699) & 2) == 0 )
        {
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            v127,
            v131);
          Microsoft::Diagnostics::ITriggerInst::SetMetricEventSettings(v70, v69);
          Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v71,
            v72,
            v73);
          v74 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                                                           &v133,
                                                           (__int64 *)v9);
          Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v75, v74);
          if ( v134 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v134);
          goto LABEL_70;
        }
      }
      v76 = Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst(&v133, v67);
      v77 = (Microsoft::Diagnostics::ITriggerInst *)*v76;
      v127[0] = (__int64)*v76;
      v78 = (__int64 (__fastcall ***)())v76[1];
      v127[1] = (__int64)v78;
      *v76 = 0LL;
      v76[1] = 0LL;
      if ( v134 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v134);
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v136,
        v131);
      Microsoft::Diagnostics::ITriggerInst::SetMetricEventSettings(v77, v79);
      Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v80,
        v81,
        v82);
      v83 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                                                       v130,
                                                       v127);
      Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v84, v83);
      if ( v130[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v130[1]);
      if ( v78 )
        std::_Ref_count_base::_Decref(v78);
      v10 = (__int64 **)v9;
      goto LABEL_70;
    }
    catch ( ... )
    {
      v113 = wil::ResultFromCaughtException(v85);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x6AE,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v113);
      v117 = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
               v114,
               v115,
               v116);
      if ( (unsigned int)(*((_DWORD *)v117 + 210) + 1) >= *((_DWORD *)v117 + 210) )
        ++*((_DWORD *)v117 + 210);
      else
        *((_DWORD *)v117 + 210) = -1;
      v9 = (const struct Microsoft::Diagnostics::ITriggerInst **)a2;
      v31 = v118;
      v10 = (__int64 **)v120;
    }
  }
LABEL_71:
  if ( v31 )
  {
    v87 = Microsoft::Diagnostics::ITriggerInst::ContainsInlineMetricData(
            (Microsoft::Diagnostics::ITriggerInst *)*v10,
            0LL);
    if ( v87 )
      Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata(*v9);
    if ( *((char *)*v9 + 697) >= 0 && !v87 )
    {
      v120 = 0LL;
      TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    v86,
                                    v88,
                                    v89);
      *(_OWORD *)v130 = *(_OWORD *)&off_1803814C0;
      Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, v130, &v120);
      v95 = retaddr;
      if ( Tenant < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6C9,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)Tenant);
      v96 = v120;
      if ( !v120 )
      {
        if ( (unsigned int)dword_18044C298 > 2 )
        {
          v120 = (wchar_t *)"SendTriggerWhereApplicable";
          *(_QWORD *)&v122 = "tenantPtr != nullptr";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (__int64)v95,
            (int)&unk_1803E0486,
            v93,
            (__int64)v94,
            (const wchar_t **)&v122,
            (const wchar_t **)&v120);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v97, v92, v93, v94);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      v99 = (char *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v92,
                      v93,
                      v94)
          + 104;
      if ( v96 )
      {
        std::wstring::operator std::wstring_view((_QWORD *)*v9 + 42, &v128);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(v128, (__int64)v129, L"P-WDATP", 7LL) )
          v99 = (char *)*((_QWORD *)v96 + 87);
      }
      v100 = *v9;
      CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      *((_QWORD *)v100 + 115) = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(a7, CurrentThreadCycleTime);
      v102 = std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
               v121,
               (__int64 *)v9);
      v104 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger((__int64)v99, v102);
      if ( v121[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v121[1]);
      if ( v104 )
      {
        if ( (*((_BYTE *)*v9 + 697) & 2) != 0 )
        {
          EventMonitorManager = Microsoft::Diagnostics::LifetimeManager::GetEventMonitorManager(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v103,
                                  v105,
                                  v106);
          *(_OWORD *)v121 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, v145);
          Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(EventMonitorManager, (__int64)v121, 1u, 1u);
        }
        v108 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 v103,
                 v105,
                 v106);
        Microsoft::Diagnostics::UsageAnalyzer::ReportConsumerCallbackTct(v108, *((_QWORD *)*v9 + 115));
      }
      else
      {
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 16));
        if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)*v9 + 72LL))(
                         *v9,
                         v119) == 3 )
          Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 16));
        Microsoft::Diagnostics::HeartBeat::IncreaseFullTriggerBufferDroppedCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 16));
      }
      return;
    }
    Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v86,
      v88,
      v89);
    v109 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                                                      v121,
                                                      (__int64 *)v9);
    Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v110, v109);
  }
  else
  {
    if ( (*((_BYTE *)*v10 + 699) & 2) == 0 )
      return;
    Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      (__int64)a2,
      a3,
      a4);
    v111 = std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
             v121,
             (__int64 *)v9);
    Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v112 + 424, v111);
  }
  if ( v121[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v121[1]);
}
