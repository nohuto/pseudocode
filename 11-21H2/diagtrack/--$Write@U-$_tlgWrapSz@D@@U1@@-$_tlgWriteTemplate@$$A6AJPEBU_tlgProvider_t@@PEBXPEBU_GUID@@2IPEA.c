/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4
 * Callers:
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18001C0C8 (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18002931C (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18002A034 (-MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_L.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18002A618 (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18002A844 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18002AD10 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800309F0 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180035A70 (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180037A58 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18004DB30 (-CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23.c)
 *     ?GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18004DE68 (-GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVISce.c)
 *     ?GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18004DF54 (-GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenari.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x18004E048 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1800504F8 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180051400 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800537CC (-InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_t.c)
 *     ?IncreaseVortexHttpNetworkFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1800538D4 (-IncreaseVortexHttpNetworkFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?RecordUploadedAndDroppedEvents@HeartBeat@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x18005BFE0 (-RecordUploadedAndDroppedEvents@HeartBeat@Diagnostics@Microsoft@@QEAAXKKK@Z.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x1800636A0 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006B450 (-SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18007FDF0 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180080F98 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008238C (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800968D8 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?IncreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009AFA8 (-IncreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x18009C178 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800BE14C (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?DecreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CCA30 (-DecreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800EA22C (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 *     ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800EA640 (--$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Dia.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180105580 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180109474 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18010B79C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18010BF88 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x180116A5C (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18011FB10 (--$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180126D60 (--$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801285B0 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801291F0 (--$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Di.c)
 *     ?Reference@AppIdCache@Diagnostics@Microsoft@@AEBAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18012BED4 (-Reference@AppIdCache@Diagnostics@Microsoft@@AEBAXV-$_List_iterator@V-$_List_val@U-$_List_simple.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18014BA80 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x180166854 (-PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1801692FC (-GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTraceInfo@Dia.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x18016DE88 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801745B8 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z @ 0x18018B98C (-OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z.c)
 *     ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180193AF8 (-GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?TriggerTestTelemetryAssertIfEnabled@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A8938 (-TriggerTestTelemetryAssertIfEnabled@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801AEF10 (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1801B40C0 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801BC300 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801D0034 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _lambda_4eed0243a385a128cabadf8065ffb57e_::operator() @ 0x1801DD600 (_lambda_4eed0243a385a128cabadf8065ffb57e_--operator().c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x1801DE160 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 *     ?DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DE3D8 (-DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DF278 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E0C70 (-StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UnregisterRpcEndpoints@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E0D20 (-UnregisterRpcEndpoints@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _lambda_b66767eb22367fab71aabed1e981b128_::operator() @ 0x1801EA1D0 (_lambda_b66767eb22367fab71aabed1e981b128_--operator().c)
 *     _lambda_e784e308fdb20cd46864a566d55873fe_::operator() @ 0x1801EA35C (_lambda_e784e308fdb20cd46864a566d55873fe_--operator().c)
 *     _lambda_f5acb63594ca237eb7c93ed38de40a67_::operator() @ 0x1801EA6A4 (_lambda_f5acb63594ca237eb7c93ed38de40a67_--operator().c)
 *     ?CloseDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z @ 0x1801EAEB0 (-CloseDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801EBEF0 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801EE080 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructur.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801F3230 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1801F5EF0 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEAUtagDIAGTRACK_SCENARIO_IN.c)
 *     ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1801F7790 (-GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEA.c)
 *     ?GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801F7D80 (-GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAUtagDIAGTR.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801FED4C (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1802029A0 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180204490 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?GetCurrentMessageType@AgentTransport@Diagnostics@Microsoft@@AEBA?AVAgentMessageType@23@XZ @ 0x18020752C (-GetCurrentMessageType@AgentTransport@Diagnostics@Microsoft@@AEBA-AVAgentMessageType@23@XZ.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@Vsz_wstring_view@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18020FCB4 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VAppType@23@@Z @ 0x180211414 (-QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     ?Update@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180214DD0 (-Update@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021BC9C (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x18021C5C4 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F0C8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?WnfSoftLandingRulesUpdatedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1802218B0 (-WnfSoftLandingRulesUpdatedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@.c)
 *     ?WnfSystemPolicyChangedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180221960 (-WnfSystemPolicyChangedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEA.c)
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180223728 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18022592C (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180226D2C (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??$GetScenarioObjectByHash@VDScriptConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVDScriptConfigurationDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180227ED4 (--$GetScenarioObjectByHash@VDScriptConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18022BB58 (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     ?GetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_KAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18022BCE0 (-GetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_KAEBVISc.c)
 *     ?IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18022BF14 (-IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScen.c)
 *     ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18022C0F8 (-IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenario.c)
 *     ?SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@_K@Z @ 0x18022C474 (-SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18022E344 (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180231B50 (-Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x180232050 (-Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1802321E0 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 *     ??$GetScenarioObjectByHash@VIConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180232980 (--$GetScenarioObjectByHash@VIConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagno.c)
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x180232E20 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1802383F0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18023E760 (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 *     ?CanTriggerComeFromAgent@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18023EE54 (-CanTriggerComeFromAgent@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@.c)
 *     ?CanTriggerComeFromHost@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18023EF98 (-CanTriggerComeFromHost@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z.c)
 *     ?GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18023F0DC (-GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@$$.c)
 *     ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18023F304 (--$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ?GetMaxReportsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAJVReservedStateOrdinal@23@@Z @ 0x180240190 (-GetMaxReportsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAJVReservedStateOrdinal@23@@Z.c)
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180245E90 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 *     ?IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180249720 (-IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U.c)
 *     ?GetRunningWprTraceProfileType@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AW4__MIDL_IProfile_0001@@XZ @ 0x180254FB8 (-GetRunningWprTraceProfileType@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AW4__MIDL_IProfi.c)
 *     ??$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITraceProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1802551E0 (--$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnos.c)
 *     ?GetTraceSessionRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180256988 (-GetTraceSessionRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180256B3C (-IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsRunningTraceExpired@TraceSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180256CE0 (-IsRunningTraceExpired@TraceSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x180256DBC (-IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     _lambda_6025f35129f08697a4eb8c04f867219b_::operator()_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64___ @ 0x1802597E8 (_lambda_6025f35129f08697a4eb8c04f867219b_--operator()_std--pair_std--pair_unsigned_long_std--bas.c)
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x18025C844 (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
 *     ?ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18025D16C (-ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 *     ?ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18025D27C (-ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@V-$basic_string_view@_.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18025D7E4 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x18025DB18 (-SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@@Z.c)
 *     ?GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18025E4D8 (-GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceIn.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18025F8A0 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?GetForcePickTrace@AotSlot@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180260F10 (-GetForcePickTrace@AotSlot@Diagnostics@Microsoft@@UEBA-AV-$shared_ptr@UCacheTraceInfo@Diagnostic.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180261110 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180261880 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180264250 (-OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1802657E0 (-SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_W.c)
 *     ?StartSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180265AF0 (-StartSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18026BE28 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026C848 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026E0BC (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802756C0 (-CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180275F24 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180279908 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180279D14 (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x18027A088 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18027A418 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?DecreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AA240 (-DecreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AA594 (-IncreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseContainerBufferFullDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AA654 (-IncreaseContainerBufferFullDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseContainerBufferFullSevilleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AA6F8 (-IncreaseContainerBufferFullSevilleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AA79C (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x1802AA840 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AA938 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802AA9F0 (-IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseEventsForwardedToHostCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AAAA8 (-IncreaseEventsForwardedToHostCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseEventsLostToRepeatedUploadFailure@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802AAB4C (-IncreaseEventsLostToRepeatedUploadFailure@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseEventsPersistedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AABFC (-IncreaseEventsPersistedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AACA0 (-IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802AAD44 (-IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AAE18 (-IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreasePrivacyBlockedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AAEBC (-IncreasePrivacyBlockedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseResetEventStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802AAF60 (-IncreaseResetEventStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseSettingsHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AB01C (-IncreaseSettingsHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseSettingsHttpFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AB0C0 (-IncreaseSettingsHttpFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseVortexHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AB164 (-IncreaseVortexHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseVortexResponseCodeFailure@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802AB208 (-IncreaseVortexResponseCodeFailure@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802AEAC0 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?Reset@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1802B05FC (-Reset@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B6B8C (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B70B0 (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B75CC (-CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x1802B8B58 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 *     ?OnWorkerThreadFailure@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BC7BC (-OnWorkerThreadFailure@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BCCE4 (-PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BCEF8 (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BEBD4 (-PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802BFDC4 (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BFF88 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802C064C (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x1802C4BE0 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802C9B10 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CA280 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802DCB90 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1802FB6A0 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl_::_1_::catch$2 @ 0x18032C77D (_Microsoft--Diagnostics--EventTranscriptManager--WorkerThreadProcImpl_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$11 @ 0x18032D044 (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--catch$11.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const wchar_t **a5,
        const wchar_t **a6)
{
  __int64 v7; // rcx
  const wchar_t *v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  const wchar_t *v11; // rdx
  int v12; // ecx
  _BYTE v14[32]; // [rsp+30h] [rbp-58h] BYREF
  const wchar_t *v15; // [rsp+50h] [rbp-38h]
  int v16; // [rsp+58h] [rbp-30h]
  int v17; // [rsp+5Ch] [rbp-2Ch]
  const wchar_t *v18; // [rsp+60h] [rbp-28h]
  int v19; // [rsp+68h] [rbp-20h]
  int v20; // [rsp+6Ch] [rbp-1Ch]

  v7 = -1LL;
  v8 = *a6;
  if ( *a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_BYTE *)v8 + v9) );
    v10 = v9 + 1;
  }
  else
  {
    v8 = &word_18035D8AA;
    v10 = 1;
  }
  v19 = v10;
  v18 = v8;
  v20 = 0;
  v11 = *a5;
  if ( *a5 )
  {
    do
      ++v7;
    while ( *((_BYTE *)v11 + v7) );
    v12 = v7 + 1;
  }
  else
  {
    v11 = &word_18035D8AA;
    v12 = 1;
  }
  v15 = v11;
  v16 = v12;
  v17 = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1803FB270, a2, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v14);
}
