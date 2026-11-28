/*
 * XREFs of ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180045180
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x180077060 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x180078100 (UtcTenantApi_RegisterTelemetryTenant.c)
 *     UtcAdminApi_SnapAgentMiniTrace @ 0x180078200 (UtcAdminApi_SnapAgentMiniTrace.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180096E70 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x1800D984C (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1800D9E90 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800DA8B8 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800E1954 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800F1DAC (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F2BC0 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x1800FA054 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18012D548 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180151770 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x18016EBE0 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18019A8F8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADC1C (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x1801AE570 (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801AEF10 (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801F870C (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180279908 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x180279ACC (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18027A418 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     UtcAdminApi_SnapHostMiniTrace @ 0x18027D5A0 (UtcAdminApi_SnapHostMiniTrace.c)
 *     UtcAdminApi_SnapMiniTrace @ 0x18027D660 (UtcAdminApi_SnapMiniTrace.c)
 *     UtcAggregatorProcessApi_ControlGroupSetProviderEnabled @ 0x18027D720 (UtcAggregatorProcessApi_ControlGroupSetProviderEnabled.c)
 *     UtcAggregatorProcessApi_ControlGroupUpdate @ 0x18027D860 (UtcAggregatorProcessApi_ControlGroupUpdate.c)
 *     UtcApi_ChangeEtmPauseState @ 0x18027D940 (UtcApi_ChangeEtmPauseState.c)
 *     UtcApi_ClearTimerConfiguration @ 0x18027DA10 (UtcApi_ClearTimerConfiguration.c)
 *     UtcApi_DownloadLatestSettings @ 0x18027DAE0 (UtcApi_DownloadLatestSettings.c)
 *     UtcApi_DownloadLatestSettings2 @ 0x18027DBB0 (UtcApi_DownloadLatestSettings2.c)
 *     UtcApi_DownloadLatestSettingsForNamespace @ 0x18027DCA0 (UtcApi_DownloadLatestSettingsForNamespace.c)
 *     UtcApi_DownloadLatestSettingsForNamespace2 @ 0x18027DDA0 (UtcApi_DownloadLatestSettingsForNamespace2.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x18027DEB0 (UtcApi_DownloadLatestSettingsForNamespaceAsync.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync2 @ 0x18027DFB0 (UtcApi_DownloadLatestSettingsForNamespaceAsync2.c)
 *     UtcApi_EnableWERLocalReports @ 0x18027E0C0 (UtcApi_EnableWERLocalReports.c)
 *     UtcApi_EscalateScenario @ 0x18027E180 (UtcApi_EscalateScenario.c)
 *     UtcApi_EscalateScenario2 @ 0x18027E2C0 (UtcApi_EscalateScenario2.c)
 *     UtcApi_EscalateScenario3 @ 0x18027E410 (UtcApi_EscalateScenario3.c)
 *     UtcApi_EscalateScenarioAsync @ 0x18027E550 (UtcApi_EscalateScenarioAsync.c)
 *     UtcApi_EscalateScenarioAsync2 @ 0x18027E690 (UtcApi_EscalateScenarioAsync2.c)
 *     UtcApi_EscalateScenarioAsync3 @ 0x18027E7E0 (UtcApi_EscalateScenarioAsync3.c)
 *     UtcApi_ForceUpload @ 0x18027E920 (UtcApi_ForceUpload.c)
 *     UtcApi_GetActiveScenarioList @ 0x18027EA10 (UtcApi_GetActiveScenarioList.c)
 *     UtcApi_GetActiveTraceInfo @ 0x18027EAF0 (UtcApi_GetActiveTraceInfo.c)
 *     UtcApi_GetActiveTraceRuntime @ 0x18027EBC0 (UtcApi_GetActiveTraceRuntime.c)
 *     UtcApi_GetApiVersion @ 0x18027ECB0 (UtcApi_GetApiVersion.c)
 *     UtcApi_GetContextProperty @ 0x18027ED90 (UtcApi_GetContextProperty.c)
 *     UtcApi_GetCustomTraceList @ 0x18027EE70 (UtcApi_GetCustomTraceList.c)
 *     UtcApi_GetIdsFromCategory @ 0x18027EF50 (UtcApi_GetIdsFromCategory.c)
 *     UtcApi_GetKnownTraceList @ 0x18027F040 (UtcApi_GetKnownTraceList.c)
 *     UtcApi_GetNextScheduledFireTime @ 0x18027F130 (UtcApi_GetNextScheduledFireTime.c)
 *     UtcApi_GetRunningEscalationsForContext @ 0x18027F220 (UtcApi_GetRunningEscalationsForContext.c)
 *     UtcApi_GetRunningTraces @ 0x18027F310 (UtcApi_GetRunningTraces.c)
 *     UtcApi_GetTimerConfiguration @ 0x18027F400 (UtcApi_GetTimerConfiguration.c)
 *     UtcApi_IsEscalationRunning @ 0x18027F4F0 (UtcApi_IsEscalationRunning.c)
 *     UtcApi_IsEscalationRunningEx @ 0x18027F5D0 (UtcApi_IsEscalationRunningEx.c)
 *     UtcApi_IsScenarioActive @ 0x18027F6C0 (UtcApi_IsScenarioActive.c)
 *     UtcApi_IsTraceRunning @ 0x18027F7A0 (UtcApi_IsTraceRunning.c)
 *     UtcApi_QueryDiagnosticCollectionState @ 0x18027F8B0 (UtcApi_QueryDiagnosticCollectionState.c)
 *     UtcApi_QueryFeedbackArchiveDirectoryForFeedbackId @ 0x18027F990 (UtcApi_QueryFeedbackArchiveDirectoryForFeedbackId.c)
 *     UtcApi_QueryFeedbackArchiveDirectoryPathEnabled @ 0x18027FA70 (UtcApi_QueryFeedbackArchiveDirectoryPathEnabled.c)
 *     UtcApi_QueryWERLocalReportsEnabled @ 0x18027FB40 (UtcApi_QueryWERLocalReportsEnabled.c)
 *     UtcApi_ReloadSettings @ 0x18027FC10 (UtcApi_ReloadSettings.c)
 *     UtcApi_ResetUsageMetrics @ 0x18027FCD0 (UtcApi_ResetUsageMetrics.c)
 *     UtcApi_RestoreWERLocalReportsSettings @ 0x18027FD90 (UtcApi_RestoreWERLocalReportsSettings.c)
 *     UtcApi_SendSyntheticTrigger @ 0x18027FE50 (UtcApi_SendSyntheticTrigger.c)
 *     UtcApi_SendTraceLogging @ 0x18027FF60 (UtcApi_SendTraceLogging.c)
 *     UtcApi_SnapCustomTrace @ 0x1802800E0 (UtcApi_SnapCustomTrace.c)
 *     UtcApi_StartCustomTrace @ 0x1802801B0 (UtcApi_StartCustomTrace.c)
 *     UtcApi_StopCustomTrace @ 0x180280290 (UtcApi_StopCustomTrace.c)
 *     UtcApi_UpdateTimerConfiguration @ 0x180280350 (UtcApi_UpdateTimerConfiguration.c)
 *     UtcEventTranscriptApi_CancelFetchOperations @ 0x180280440 (UtcEventTranscriptApi_CancelFetchOperations.c)
 *     UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession @ 0x180280510 (UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession.c)
 *     UtcEventTranscriptApi_CreateDiagnosticDataQueryApiSession @ 0x1802805E0 (UtcEventTranscriptApi_CreateDiagnosticDataQueryApiSession.c)
 *     UtcEventTranscriptApi_FetchDiagnosticsStats @ 0x1802806B0 (UtcEventTranscriptApi_FetchDiagnosticsStats.c)
 *     UtcEventTranscriptApi_FetchEventPerBinaryDistribution @ 0x1802807B0 (UtcEventTranscriptApi_FetchEventPerBinaryDistribution.c)
 *     UtcEventTranscriptApi_FetchEventPerCategoryDistribution @ 0x1802808C0 (UtcEventTranscriptApi_FetchEventPerCategoryDistribution.c)
 *     UtcEventTranscriptApi_FetchKnownProducerCategories @ 0x1802809D0 (UtcEventTranscriptApi_FetchKnownProducerCategories.c)
 *     UtcEventTranscriptApi_FetchKnownProducers @ 0x180280AD0 (UtcEventTranscriptApi_FetchKnownProducers.c)
 *     UtcEventTranscriptApi_FetchKnownTags @ 0x180280BC0 (UtcEventTranscriptApi_FetchKnownTags.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordPayload @ 0x180280CC0 (UtcEventTranscriptApi_FetchTranscriptRecordPayload.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage @ 0x180280DB0 (UtcEventTranscriptApi_FetchTranscriptRecordsPage.c)
 *     UtcEventTranscriptApi_FetchTranscriptStats @ 0x180280ED0 (UtcEventTranscriptApi_FetchTranscriptStats.c)
 *     UtcEventTranscriptApi_GetDiagnosticDataAccessAllowed @ 0x180280FE0 (UtcEventTranscriptApi_GetDiagnosticDataAccessAllowed.c)
 *     UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel @ 0x1802810B0 (UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel.c)
 *     UtcEventTranscriptApi_GetTranscriptConfiguration @ 0x180281190 (UtcEventTranscriptApi_GetTranscriptConfiguration.c)
 *     UtcEventTranscriptApi_IsSampledIn @ 0x180281270 (UtcEventTranscriptApi_IsSampledIn.c)
 *     UtcEventTranscriptApi_SetTranscriptConfiguration @ 0x1802813B0 (UtcEventTranscriptApi_SetTranscriptConfiguration.c)
 *     UtcTelemetryOptInApi_SetTelemetryOptIn @ 0x180281490 (UtcTelemetryOptInApi_SetTelemetryOptIn.c)
 *     UtcTenantApi_ForceUpload @ 0x180281550 (UtcTenantApi_ForceUpload.c)
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x180281640 (UtcTenantApi_UnregisterTelemetryTenant.c)
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x180281720 (UtcTenantApi_UpdateDailyUploadQuota.c)
 *     UtcWerHelperApi_EnableWerLocalReports @ 0x180281800 (UtcWerHelperApi_EnableWerLocalReports.c)
 *     UtcWerHelperApi_ExtractReport @ 0x1802818C0 (UtcWerHelperApi_ExtractReport.c)
 *     UtcWerHelperApi_FetchReportCount @ 0x1802819C0 (UtcWerHelperApi_FetchReportCount.c)
 *     UtcWerHelperApi_FetchReportData @ 0x180281AB0 (UtcWerHelperApi_FetchReportData.c)
 *     UtcWerHelperApi_QueryWerLocalReportsEnabled @ 0x180281BB0 (UtcWerHelperApi_QueryWerLocalReportsEnabled.c)
 *     UtcWerHelperApi_RestoreWerLocalReportsSettings @ 0x180281C80 (UtcWerHelperApi_RestoreWerLocalReportsSettings.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E5EF0 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAU_UInt_is_zero@1@@Z @ 0x1800457C0 (--$_Wait_until1@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_.c)
 *     ?begin@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@XZ @ 0x180045964 (-begin@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutS.c)
 *     ?push_front@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x1800459C4 (-push_front@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTim.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x180061B04 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B980C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??A?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAAAEAUThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEBK@Z @ 0x1801CA86C (--A-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$.c)
 *     ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1801CC4A8 (-GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3,
        const char *a4)
{
  const char *v4; // r14
  __int64 v7; // r13
  __int64 v8; // rdi
  _Mtx_t v9; // r15
  char v10; // si
  __int64 perf_frequency; // rsi
  __int64 perf_counter; // rax
  int v13; // eax
  const char *v14; // r9
  char v15; // al
  ULONGLONG v16; // rsi
  __int64 i; // rax
  int v18; // eax
  __int64 v19; // rax
  _OWORD *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  _OWORD *v23; // rcx
  _OWORD *v24; // rax
  int ServiceProcessId; // eax
  __int64 v27; // rdx
  unsigned int v28; // [rsp+20h] [rbp-E0h] BYREF
  ULONGLONG v29; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v30; // [rsp+30h] [rbp-D0h]
  __int64 v31; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG v32; // [rsp+40h] [rbp-C0h]
  _Mtx_t v33; // [rsp+48h] [rbp-B8h]
  char v34; // [rsp+50h] [rbp-B0h]
  ULONGLONG UnbiasedTime; // [rsp+58h] [rbp-A8h] BYREF
  ULONGLONG v36; // [rsp+60h] [rbp-A0h] BYREF
  _Mtx_t v37; // [rsp+68h] [rbp-98h]
  char v38; // [rsp+70h] [rbp-90h]
  __int128 v39; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v40[1232]; // [rsp+90h] [rbp-70h] BYREF
  int v41; // [rsp+560h] [rbp+460h]
  __int64 v42; // [rsp+568h] [rbp+468h]
  __int64 v43; // [rsp+570h] [rbp+470h]
  __int64 v44; // [rsp+578h] [rbp+478h]
  _QWORD v45[10]; // [rsp+580h] [rbp+480h]
  wil::details::in1diag3 *retaddr; // [rsp+608h] [rbp+508h]

  v4 = a4;
  v30 = a2;
  *(_QWORD *)a1 = 0LL;
  *(_WORD *)(a1 + 8) = 0;
  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180404B00 + 1, 0LL, 0LL) )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180404B00 + 1, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6D,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    v7 = *((_QWORD *)&xmmword_180404B00 + 1);
    v45[0] = &LocaleName;
    v45[1] = 0LL;
    v45[2] = &LocaleName;
    v45[3] = 0LL;
    v45[4] = L"UserManager";
    v45[5] = 11LL;
    v45[6] = L"netprofm";
    v45[7] = 8LL;
    v45[8] = L"nsi";
    v45[9] = 3LL;
    v28 = 0;
    if ( a3 == 1 )
    {
      if ( *(_BYTE *)(*((_QWORD *)&xmmword_180404B00 + 1) + 185LL) )
        v28 = 4;
    }
    else if ( a3 )
    {
      if ( *(_BYTE *)(*((_QWORD *)&xmmword_180404B00 + 1) + 184LL) )
      {
        v39 = *(_OWORD *)&v45[2 * a3];
        ServiceProcessId = Microsoft::Diagnostics::Utils::Os::GetServiceProcessId(&v39, &v28);
        if ( ServiceProcessId < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x16F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
            (const char *)(unsigned int)ServiceProcessId,
            v28);
      }
    }
    v37 = (_Mtx_t)(v7 + 416);
    v38 = 0;
    if ( *(_BYTE *)(v7 + 609) )
    {
      Sleep(0x57E40u);
      wil::details::in1diag3::FailFast_Win32(
        retaddr,
        (void *)0xC7,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
        (const char *)0x5B4,
        v28);
    }
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v32 = UnbiasedTime / 0x2710;
    v8 = 60000LL;
    v9 = v37;
    v10 = v38;
    while ( 1 )
    {
      if ( !v9 )
        std::_Throw_system_error(1LL);
      if ( v10 )
        std::_Throw_system_error(36LL);
      perf_frequency = _Query_perf_frequency();
      perf_counter = _Query_perf_counter();
      *(_QWORD *)&v39 = 1000000000 * (perf_counter % perf_frequency) / perf_frequency
                      + 1000000000 * (perf_counter / perf_frequency)
                      + 1000000 * v8;
      v33 = v9;
      v13 = _Mtx_lock(v9);
      if ( v13 )
      {
        std::_Throw_C_error(v13);
        goto LABEL_35;
      }
      v34 = 1;
      v29 = (ULONGLONG)v9 + 152;
      if ( (unsigned __int8)std::condition_variable::_Wait_until1<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>((_Mtx_t)((char *)v9 + 80)) )
        break;
      if ( v34 )
        _Mtx_unlock(v33);
      v10 = 0;
      v38 = 0;
      v36 = 0LL;
      QueryUnbiasedInterruptTime(&v36);
      v27 = v36 / 0x2710 - v32;
      if ( v27 > 60000 )
      {
        v15 = 0;
        goto LABEL_15;
      }
      v8 = 60000 - v27;
    }
    *((_DWORD *)v9 + 38) = -1;
    if ( v34 )
      _Mtx_unlock(v33);
    v38 = 1;
    v15 = 1;
LABEL_15:
    if ( !v15 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x174,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v14);
    memset_0(v40, 0, sizeof(v40));
    v41 = 0;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::push_front(v7 + 576, v40);
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::begin(v7 + 576, &v31);
    v8 = v31;
    v29 = 0LL;
    QueryUnbiasedInterruptTime(&v29);
    v16 = v29 / 0x2710;
    *(_QWORD *)(v8 + 1256) = GetTickCount64();
    *(_QWORD *)(v8 + 1264) = v16;
    if ( !v30 )
      goto LABEL_36;
    for ( i = v16 + v30; ; i = -1LL )
    {
      *(_QWORD *)(v8 + 1272) = i;
      *(_DWORD *)(v8 + 1248) = GetCurrentThreadId();
      v8 = v28;
      if ( v28 )
        *(_DWORD *)std::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>::operator[](
                     v7 + 592,
                     v31 + 1248) = v8;
      v18 = _Mtx_lock(v9);
      if ( !v18 )
        break;
LABEL_35:
      std::_Throw_C_error(v18);
LABEL_36:
      ;
    }
    *((_DWORD *)v9 + 38) = 0;
    _Mtx_unlock(v9);
    _Cnd_signal((_Mtx_t)((char *)v9 + 80));
    v19 = v31;
    *(_QWORD *)a1 = v31;
    v20 = v40;
    v21 = 9LL;
    v22 = 9LL;
    do
    {
      *v20 = *(_OWORD *)v4;
      v20[1] = *((_OWORD *)v4 + 1);
      v20[2] = *((_OWORD *)v4 + 2);
      v20[3] = *((_OWORD *)v4 + 3);
      v20[4] = *((_OWORD *)v4 + 4);
      v20[5] = *((_OWORD *)v4 + 5);
      v20[6] = *((_OWORD *)v4 + 6);
      v20 += 8;
      *(v20 - 1) = *((_OWORD *)v4 + 7);
      v4 += 128;
      --v22;
    }
    while ( v22 );
    *v20 = *(_OWORD *)v4;
    v20[1] = *((_OWORD *)v4 + 1);
    v20[2] = *((_OWORD *)v4 + 2);
    v20[3] = *((_OWORD *)v4 + 3);
    v20[4] = *((_OWORD *)v4 + 4);
    v23 = (_OWORD *)(v19 + 16);
    v24 = v40;
    do
    {
      *v23 = *v24;
      v23[1] = v24[1];
      v23[2] = v24[2];
      v23[3] = v24[3];
      v23[4] = v24[4];
      v23[5] = v24[5];
      v23[6] = v24[6];
      v23 += 8;
      *(v23 - 1) = v24[7];
      v24 += 8;
      --v21;
    }
    while ( v21 );
    *v23 = *v24;
    v23[1] = v24[1];
    v23[2] = v24[2];
    v23[3] = v24[3];
    v23[4] = v24[4];
    *(_BYTE *)(a1 + 9) = a3;
    *(_BYTE *)(a1 + 8) = 1;
  }
  return a1;
}
