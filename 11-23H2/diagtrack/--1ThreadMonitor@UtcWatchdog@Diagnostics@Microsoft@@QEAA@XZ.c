/*
 * XREFs of ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051668
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18001C3D8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x1800512A8 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180052958 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18005E8DC (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008EADC (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18008F260 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x1800ACC28 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1800B7ED8 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1800B8AC4 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800B8EF4 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     UtcAdminApi_SnapAgentMiniTrace @ 0x180116340 (UtcAdminApi_SnapAgentMiniTrace.c)
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x180117D30 (UtcTenantApi_RegisterTelemetryTenant.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180121E28 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122D44 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180156310 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180195534 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AEAFC (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoCaptureState@UserManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801AF060 (-DoCaptureState@UserManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x1801AF6FC (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801B0120 (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x1801C33B0 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18020206C (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?CaptureState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1802B29F4 (-CaptureState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B2DD0 (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802B3018 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     UtcAdminApi_LoadExporter @ 0x1802B6290 (UtcAdminApi_LoadExporter.c)
 *     UtcAdminApi_LoadExporters @ 0x1802B6350 (UtcAdminApi_LoadExporters.c)
 *     UtcAdminApi_SnapHostMiniTrace @ 0x1802B6400 (UtcAdminApi_SnapHostMiniTrace.c)
 *     UtcAdminApi_SnapMiniTrace @ 0x1802B64C0 (UtcAdminApi_SnapMiniTrace.c)
 *     UtcAdminApi_UnloadExporter @ 0x1802B6580 (UtcAdminApi_UnloadExporter.c)
 *     UtcAdminApi_UnloadExporters @ 0x1802B6640 (UtcAdminApi_UnloadExporters.c)
 *     UtcAggregatorProcessApi_ControlGroupSetProviderEnabled @ 0x1802B66F0 (UtcAggregatorProcessApi_ControlGroupSetProviderEnabled.c)
 *     UtcAggregatorProcessApi_ControlGroupUpdate @ 0x1802B6830 (UtcAggregatorProcessApi_ControlGroupUpdate.c)
 *     UtcApi_ChangeEtmPauseState @ 0x1802B6910 (UtcApi_ChangeEtmPauseState.c)
 *     UtcApi_ClearTimerConfiguration @ 0x1802B69E0 (UtcApi_ClearTimerConfiguration.c)
 *     UtcApi_DownloadLatestSettings @ 0x1802B6AB0 (UtcApi_DownloadLatestSettings.c)
 *     UtcApi_DownloadLatestSettings2 @ 0x1802B6B80 (UtcApi_DownloadLatestSettings2.c)
 *     UtcApi_DownloadLatestSettingsForNamespace @ 0x1802B6C70 (UtcApi_DownloadLatestSettingsForNamespace.c)
 *     UtcApi_DownloadLatestSettingsForNamespace2 @ 0x1802B6D70 (UtcApi_DownloadLatestSettingsForNamespace2.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x1802B6E80 (UtcApi_DownloadLatestSettingsForNamespaceAsync.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync2 @ 0x1802B6F80 (UtcApi_DownloadLatestSettingsForNamespaceAsync2.c)
 *     UtcApi_EnableWERLocalReports @ 0x1802B7090 (UtcApi_EnableWERLocalReports.c)
 *     UtcApi_EscalateScenario @ 0x1802B7150 (UtcApi_EscalateScenario.c)
 *     UtcApi_EscalateScenario2 @ 0x1802B7290 (UtcApi_EscalateScenario2.c)
 *     UtcApi_EscalateScenario3 @ 0x1802B73E0 (UtcApi_EscalateScenario3.c)
 *     UtcApi_EscalateScenarioAsync @ 0x1802B7520 (UtcApi_EscalateScenarioAsync.c)
 *     UtcApi_EscalateScenarioAsync2 @ 0x1802B7660 (UtcApi_EscalateScenarioAsync2.c)
 *     UtcApi_EscalateScenarioAsync3 @ 0x1802B77B0 (UtcApi_EscalateScenarioAsync3.c)
 *     UtcApi_ForceUpload @ 0x1802B78F0 (UtcApi_ForceUpload.c)
 *     UtcApi_GetActiveScenarioList @ 0x1802B79E0 (UtcApi_GetActiveScenarioList.c)
 *     UtcApi_GetActiveScenarioList2 @ 0x1802B7AC0 (UtcApi_GetActiveScenarioList2.c)
 *     UtcApi_GetActiveTraceInfo @ 0x1802B7BC0 (UtcApi_GetActiveTraceInfo.c)
 *     UtcApi_GetActiveTraceRuntime @ 0x1802B7C90 (UtcApi_GetActiveTraceRuntime.c)
 *     UtcApi_GetApiVersion @ 0x1802B7D80 (UtcApi_GetApiVersion.c)
 *     UtcApi_GetContextProperty @ 0x1802B7E60 (UtcApi_GetContextProperty.c)
 *     UtcApi_GetCustomTraceList @ 0x1802B7F40 (UtcApi_GetCustomTraceList.c)
 *     UtcApi_GetIdsFromCategory @ 0x1802B8020 (UtcApi_GetIdsFromCategory.c)
 *     UtcApi_GetKnownTraceList @ 0x1802B8110 (UtcApi_GetKnownTraceList.c)
 *     UtcApi_GetNextScheduledFireTime @ 0x1802B8200 (UtcApi_GetNextScheduledFireTime.c)
 *     UtcApi_GetRunningEscalationsForContext @ 0x1802B82F0 (UtcApi_GetRunningEscalationsForContext.c)
 *     UtcApi_GetRunningTraces @ 0x1802B83E0 (UtcApi_GetRunningTraces.c)
 *     UtcApi_GetTimerConfiguration @ 0x1802B84D0 (UtcApi_GetTimerConfiguration.c)
 *     UtcApi_IsEscalationRunning @ 0x1802B85C0 (UtcApi_IsEscalationRunning.c)
 *     UtcApi_IsEscalationRunningEx @ 0x1802B86A0 (UtcApi_IsEscalationRunningEx.c)
 *     UtcApi_IsScenarioActive @ 0x1802B87A0 (UtcApi_IsScenarioActive.c)
 *     UtcApi_IsTraceRunning @ 0x1802B8880 (UtcApi_IsTraceRunning.c)
 *     UtcApi_QueryDiagnosticCollectionState @ 0x1802B8990 (UtcApi_QueryDiagnosticCollectionState.c)
 *     UtcApi_QueryFeedbackArchiveDirectoryForFeedbackId @ 0x1802B8A70 (UtcApi_QueryFeedbackArchiveDirectoryForFeedbackId.c)
 *     UtcApi_QueryFeedbackArchiveDirectoryPathEnabled @ 0x1802B8B50 (UtcApi_QueryFeedbackArchiveDirectoryPathEnabled.c)
 *     UtcApi_QueryWERLocalReportsEnabled @ 0x1802B8C20 (UtcApi_QueryWERLocalReportsEnabled.c)
 *     UtcApi_ReloadSettings @ 0x1802B8CF0 (UtcApi_ReloadSettings.c)
 *     UtcApi_ResetUsageMetrics @ 0x1802B8DB0 (UtcApi_ResetUsageMetrics.c)
 *     UtcApi_RestoreWERLocalReportsSettings @ 0x1802B8E70 (UtcApi_RestoreWERLocalReportsSettings.c)
 *     UtcApi_SendSyntheticTrigger @ 0x1802B8F30 (UtcApi_SendSyntheticTrigger.c)
 *     UtcApi_SendTraceLogging @ 0x1802B9040 (UtcApi_SendTraceLogging.c)
 *     UtcApi_SnapCustomTrace @ 0x1802B91C0 (UtcApi_SnapCustomTrace.c)
 *     UtcApi_StartCustomTrace @ 0x1802B9290 (UtcApi_StartCustomTrace.c)
 *     UtcApi_StopCustomTrace @ 0x1802B9370 (UtcApi_StopCustomTrace.c)
 *     UtcApi_UpdateTimerConfiguration @ 0x1802B9430 (UtcApi_UpdateTimerConfiguration.c)
 *     UtcEventTranscriptApi_CancelFetchOperations @ 0x1802B9520 (UtcEventTranscriptApi_CancelFetchOperations.c)
 *     UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession @ 0x1802B95F0 (UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession.c)
 *     UtcEventTranscriptApi_CreateDiagnosticDataQueryApiSession @ 0x1802B96C0 (UtcEventTranscriptApi_CreateDiagnosticDataQueryApiSession.c)
 *     UtcEventTranscriptApi_FetchDiagnosticsStats @ 0x1802B9790 (UtcEventTranscriptApi_FetchDiagnosticsStats.c)
 *     UtcEventTranscriptApi_FetchEventPerBinaryDistribution @ 0x1802B9890 (UtcEventTranscriptApi_FetchEventPerBinaryDistribution.c)
 *     UtcEventTranscriptApi_FetchEventPerCategoryDistribution @ 0x1802B99A0 (UtcEventTranscriptApi_FetchEventPerCategoryDistribution.c)
 *     UtcEventTranscriptApi_FetchKnownProducerCategories @ 0x1802B9AB0 (UtcEventTranscriptApi_FetchKnownProducerCategories.c)
 *     UtcEventTranscriptApi_FetchKnownProducers @ 0x1802B9BB0 (UtcEventTranscriptApi_FetchKnownProducers.c)
 *     UtcEventTranscriptApi_FetchKnownTags @ 0x1802B9CA0 (UtcEventTranscriptApi_FetchKnownTags.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordPayload @ 0x1802B9DA0 (UtcEventTranscriptApi_FetchTranscriptRecordPayload.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage @ 0x1802B9E90 (UtcEventTranscriptApi_FetchTranscriptRecordsPage.c)
 *     UtcEventTranscriptApi_FetchTranscriptStats @ 0x1802B9FB0 (UtcEventTranscriptApi_FetchTranscriptStats.c)
 *     UtcEventTranscriptApi_GetDiagnosticDataAccessAllowed @ 0x1802BA0C0 (UtcEventTranscriptApi_GetDiagnosticDataAccessAllowed.c)
 *     UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel @ 0x1802BA190 (UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel.c)
 *     UtcEventTranscriptApi_GetTranscriptConfiguration @ 0x1802BA270 (UtcEventTranscriptApi_GetTranscriptConfiguration.c)
 *     UtcEventTranscriptApi_IsSampledIn @ 0x1802BA350 (UtcEventTranscriptApi_IsSampledIn.c)
 *     UtcEventTranscriptApi_SetTranscriptConfiguration @ 0x1802BA490 (UtcEventTranscriptApi_SetTranscriptConfiguration.c)
 *     UtcTelemetryOptInApi_SetTelemetryOptIn @ 0x1802BA570 (UtcTelemetryOptInApi_SetTelemetryOptIn.c)
 *     UtcTenantApi_ForceUpload @ 0x1802BA630 (UtcTenantApi_ForceUpload.c)
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x1802BA720 (UtcTenantApi_UnregisterTelemetryTenant.c)
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x1802BA800 (UtcTenantApi_UpdateDailyUploadQuota.c)
 *     UtcWerHelperApi_EnableWerLocalReports @ 0x1802BA8E0 (UtcWerHelperApi_EnableWerLocalReports.c)
 *     UtcWerHelperApi_ExtractReport @ 0x1802BA9A0 (UtcWerHelperApi_ExtractReport.c)
 *     UtcWerHelperApi_FetchReportCount @ 0x1802BAAA0 (UtcWerHelperApi_FetchReportCount.c)
 *     UtcWerHelperApi_FetchReportData @ 0x1802BAB90 (UtcWerHelperApi_FetchReportData.c)
 *     UtcWerHelperApi_QueryWerLocalReportsEnabled @ 0x1802BAC90 (UtcWerHelperApi_QueryWerLocalReportsEnabled.c)
 *     UtcWerHelperApi_RestoreWerLocalReportsSettings @ 0x1802BAD60 (UtcWerHelperApi_RestoreWerLocalReportsSettings.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180321100 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$2 @ 0x180346176 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor$1 @ 0x1803481DE (_Microsoft--Diagnostics--UserIdentityCache--ImpersonateAndRetrieveIdentity_--_1_--dtor$1.c)
 *     UtcEventTranscriptApi_FetchTranscriptStats$dtor$0 @ 0x180348385 (UtcEventTranscriptApi_FetchTranscriptStats$dtor$0.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage$dtor$0 @ 0x180348BF0 (UtcEventTranscriptApi_FetchTranscriptRecordsPage$dtor$0.c)
 *     UtcWerHelperApi_FetchReportCount$dtor$0 @ 0x18034B01C (UtcWerHelperApi_FetchReportCount$dtor$0.c)
 *     UtcWerHelperApi_RestoreWerLocalReportsSettings$dtor$0 @ 0x180350EDD (UtcWerHelperApi_RestoreWerLocalReportsSettings$dtor$0.c)
 *     UtcWerHelperApi_FetchReportData$dtor$0 @ 0x180350FC7 (UtcWerHelperApi_FetchReportData$dtor$0.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor$31 @ 0x1803552BA (_Microsoft--Diagnostics--IAsimovEvent--AddSomeExtFields_--_1_--dtor$31.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$15 @ 0x180355BE5 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$9 @ 0x180358B30 (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$9.c)
 *     UtcApi_EscalateScenarioAsync$dtor$0 @ 0x180365F77 (UtcApi_EscalateScenarioAsync$dtor$0.c)
 *     UtcApi_EscalateScenarioAsync2$dtor$0 @ 0x18036625F (UtcApi_EscalateScenarioAsync2$dtor$0.c)
 *     UtcEventTranscriptApi_IsSampledIn$dtor$0 @ 0x1803662B0 (UtcEventTranscriptApi_IsSampledIn$dtor$0.c)
 *     UtcApi_IsEscalationRunningEx$dtor$0 @ 0x180366742 (UtcApi_IsEscalationRunningEx$dtor$0.c)
 *     UtcApi_SendTraceLogging$dtor$0 @ 0x1803669EB (UtcApi_SendTraceLogging$dtor$0.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x18005220C (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180052410 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x18005247C (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801334C0 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x18014B550 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x1801DA1F0 (-erase@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V.c)
 *     ?erase@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1801DA28C (-erase@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutS.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
        Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *this)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  char v3; // r12
  struct _Mtx_internal_imp_t *v4; // rbp
  ULONGLONG v5; // r15
  char v6; // bl
  const char *v7; // r9
  char v8; // cl
  unsigned int v9; // [rsp+20h] [rbp-48h]
  _BYTE v10[64]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD CurrentThreadId; // [rsp+78h] [rbp+10h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+80h] [rbp+18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804561F0, 0LL, 0LL) && *((_BYTE *)this + 8) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804561F0, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x74,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        (const char *)retaddr);
    v1 = xmmword_1804561F0;
    v2 = *(_QWORD *)this;
    v3 = *((_BYTE *)this + 9);
    v4 = (struct _Mtx_internal_imp_t *)(xmmword_1804561F0 + 416);
    if ( *(_BYTE *)(xmmword_1804561F0 + 609) )
    {
      Sleep(0x57E40u);
      wil::details::in1diag3::FailFast_Win32(
        retaddr,
        (void *)0xC7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
        (const char *)0x5B4,
        v9);
    }
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v5 = UnbiasedTime / 0x2710;
    if ( !v4 )
      std::_Throw_system_error(1LL);
    do
    {
      std::chrono::steady_clock::now(&v14);
      v6 = std::timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(v4);
      if ( v6 )
      {
        v8 = 1;
        goto LABEL_14;
      }
    }
    while ( (__int64)(Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 - v5) <= 60000 );
    v8 = 0;
LABEL_14:
    if ( !v8 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x18E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v7);
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::erase(v1 + 576, v10, v2);
    if ( v3 )
    {
      CurrentThreadId = GetCurrentThreadId();
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::erase(
        v1 + 592,
        &CurrentThreadId);
    }
    if ( v6 )
      std::timed_mutex::unlock(v4);
  }
}
