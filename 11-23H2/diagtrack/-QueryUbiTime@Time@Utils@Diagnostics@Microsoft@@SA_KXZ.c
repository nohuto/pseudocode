/*
 * XREFs of ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360
 * Callers:
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800453AC (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180046208 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180046BBC (-NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferType@23@@Z @ 0x180046ED8 (-ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferTyp.c)
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180047F10 (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004804C (-AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051668 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180051A0C (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x180051B20 (-AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vtimed_mutex@st.c)
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180065678 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800664A0 (--$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Di.c)
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180068B2C (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B4708 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800BB468 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800C17F4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800C4E60 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800C51C8 (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CD8A0 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC4E4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128084 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180128AB8 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z @ 0x18013D28C (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z.c)
 *     ??$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITraceProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180140354 (--$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnos.c)
 *     ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180141D24 (--$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$GetScenarioObjectByHash@VIConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180143FC0 (--$GetScenarioObjectByHash@VIConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagno.c)
 *     ??$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180144FE4 (--$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180148BB0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014F9E8 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801576BC (-RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_999a174c66c440ff250fbacedc69e939___::_lambda_call__lambda_999a174c66c440ff250fbacedc69e939___ @ 0x18017EE90 (wil--details--lambda_call__lambda_999a174c66c440ff250fbacedc69e939___--_lambda_call__lambda_999a.c)
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18017F360 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D8284 (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E8274 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801EB4CC (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x1801EED58 (-GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA-AVJsonBuilder.c)
 *     ??$GetScenarioObjectByHash@VDScriptConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVDScriptConfigurationDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1802335CC (--$GetScenarioObjectByHash@VDScriptConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@.c)
 *     ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1802477F0 (--$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Dia.c)
 *     ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180247FA0 (--$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ??$GetScenarioObjectByHash@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18024FA9C (--$GetScenarioObjectByHash@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@ScenarioObjectCac.c)
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026E7FC (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026EA88 (-ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026EE88 (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026F1B8 (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802876C4 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180289AAC (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0TriggerAggregatorStats@Diagnostics@Microsoft@@QEAA@XZ @ 0x18029E38C (--0TriggerAggregatorStats@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_52144d6c5017b8fabcbcc1872a9a1b1e_::operator() @ 0x18029EA24 (_lambda_52144d6c5017b8fabcbcc1872a9a1b1e_--operator().c)
 *     ?GenerateAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A0008 (-GenerateAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802BD680 (-Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0DerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E9B04 (--0DerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1802E9C1C (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?LogDerivedEventStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802EB6A4 (-LogDerivedEventStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?LogDerivedEventStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802EB9DC (-LogDerivedEventStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802ED0A8 (-LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802F3D20 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F473C (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x180302D6C (-Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z @ 0x180308208 (--0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z.c)
 * Callees:
 *     <none>
 */

ULONGLONG Microsoft::Diagnostics::Utils::Time::QueryUbiTime(void)
{
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  return UnbiasedTime;
}
