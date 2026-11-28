/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938
 * Callers:
 *     ?UpdateJsonTimestamp@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180013F6C (-UpdateJsonTimestamp@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?RecordUploadedAndDroppedEvents@HeartBeat@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x18001C944 (-RecordUploadedAndDroppedEvents@HeartBeat@Diagnostics@Microsoft@@QEAAXKKK@Z.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001CA58 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@_K@Z @ 0x18001D6F0 (-SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180025CD0 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18002654C (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180039718 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003A2A8 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003D440 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003D870 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003E75C (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x180058554 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180067254 (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?GetCurrentMessageType@AgentTransport@Diagnostics@Microsoft@@AEBA?AVAgentMessageType@23@XZ @ 0x18006E41C (-GetCurrentMessageType@AgentTransport@Diagnostics@Microsoft@@AEBA-AVAgentMessageType@23@XZ.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006F5F0 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18006FD30 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800700E0 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800706CC (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18007099C (-MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_L.c)
 *     ?Reference@AppIdCache@Diagnostics@Microsoft@@AEBAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180070EDC (-Reference@AppIdCache@Diagnostics@Microsoft@@AEBAXV-$_List_iterator@V-$_List_val@U-$_List_simple.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x180074C28 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18007D7BC (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18007E46C (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x18007E57C (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x180082380 (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180082A34 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18008359C (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180084E64 (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086DF0 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18008E89C (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008F770 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x18009351C (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x18009B030 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x1800A0AE0 (-IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800A1C30 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800A2F24 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ?RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A810C (-RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A8EF8 (-Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800A9814 (--$GetScenarioObjectByHash@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCac.c)
 *     ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800AA3B0 (--$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?CanTriggerComeFromAgent@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x1800AAD80 (-CanTriggerComeFromAgent@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@.c)
 *     ?CanTriggerComeFromHost@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x1800AAEC4 (-CanTriggerComeFromHost@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z.c)
 *     ??$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800AB040 (--$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ??$GetScenarioObjectByHash@VSnapTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800AB484 (--$GetScenarioObjectByHash@VSnapTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ??$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800AC660 (--$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Di.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD120 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1800AE110 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800B43DC (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 *     ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800B46EC (-IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenario.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800B4A74 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800B692C (-CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23.c)
 *     ?GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800B6B74 (-GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVISce.c)
 *     ?GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800B6DA4 (-GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenari.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x1800B9660 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1800B99C4 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x1800BAB20 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x1800BD9D4 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800CBCDC (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800CDBB8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800D7040 (-GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTraceInfo@Dia.c)
 *     ?Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F4C30 (-Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?IncreaseEventsPersistedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F5F2C (-IncreaseEventsPersistedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FBCBC (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180100970 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1801056B0 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801103EC (--$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Dia.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180110F18 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 *     ?GetMaxReportsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAJVReservedStateOrdinal@23@@Z @ 0x180112330 (-GetMaxReportsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAJVReservedStateOrdinal@23@@Z.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180113F0C (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180115EE0 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?IncreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180122BD4 (-IncreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VAppType@23@@Z @ 0x180126524 (-QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     ?DecreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180126F28 (-DecreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreasePrivacyBlockedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012811C (-IncreasePrivacyBlockedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18012DECC (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?StartSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180147DD0 (-StartSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata.c)
 *     ?IncreaseVortexHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014B25C (-IncreaseVortexHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18014B548 (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ?GetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_KAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18014B930 (-GetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_KAEBVISc.c)
 *     ?CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18014FC00 (-CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ??$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITraceProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801508BC (--$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnos.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1801531E0 (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801540B0 (-OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180154764 (-IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScen.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18015F004 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016BA50 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016CA08 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18016FEF0 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18017201C (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180177968 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180178CEC (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?IncreaseVortexHttpNetworkFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180181B90 (-IncreaseVortexHttpNetworkFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180181CF8 (-SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180181DC8 (-InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_t.c)
 *     ?IncreaseSettingsHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180181EDC (-IncreaseSettingsHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVGetShutdownTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180184308 (--$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCach.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018A9E8 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x18018D1D0 (-IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     ??$GetScenarioObjectByHash@VIConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18018FB5C (--$GetScenarioObjectByHash@VIConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagno.c)
 *     ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x180192D24 (-PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?TriggerTestTelemetryAssertIfEnabled@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180196840 (-TriggerTestTelemetryAssertIfEnabled@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z @ 0x1801D1304 (-OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z.c)
 *     ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x1801D9AB0 (-GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801FD0AC (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18020AB60 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator() @ 0x18022DBD8 (_Microsoft--Diagnostics--RemoteAggregatorManager--InitializeControlGroupFromRegistry_--_2_--_lam.c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x18022EA48 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 *     ?DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022ECF8 (-DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ @ 0x180231080 (-StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UnregisterRpcEndpoints@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ @ 0x180231170 (-UnregisterRpcEndpoints@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchEventPerBinaryDistribution_::_3_::_lambda_1_::operator() @ 0x18023B978 (_Microsoft--Diagnostics--UtcApiManager--FetchEventPerBinaryDistribution_--_3_--_lambda_1_--opera.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchKnownTags_::_3_::_lambda_1_::operator() @ 0x18023BA68 (_Microsoft--Diagnostics--UtcApiManager--FetchKnownTags_--_3_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator() @ 0x18023BB5C (_Microsoft--Diagnostics--UtcApiManager--FetchTranscriptRecordsPage_--_3_--_lambda_1_--operator().c)
 *     ?CloseDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z @ 0x18023CD40 (-CloseDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x18023E4D0 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1802406B0 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructur.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x180245550 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x180248290 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEAUtagDIAGTRACK_SCENARIO_IN.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1802485D0 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENA.c)
 *     ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x18024A5C0 (-GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEA.c)
 *     ?GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x18024AF00 (-GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAUtagDIAGTR.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1802520B4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x180255994 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180258864 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_zstring_view@_W@wil@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18026234C (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Update@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180269C70 (-Update@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x180271EF8 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 *     ?WnfSoftLandingRulesUpdatedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180274AE0 (-WnfSoftLandingRulesUpdatedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@.c)
 *     ?WnfSystemPolicyChangedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180274B90 (-WnfSystemPolicyChangedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEA.c)
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180276F30 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 *     ??$GetScenarioObjectByHash@VDScriptConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVDScriptConfigurationDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18027BA7C (--$GetScenarioObjectByHash@VDScriptConfigurationDef@Diagnostics@Microsoft@@@ScenarioObjectCache@.c)
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802803A4 (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x180284910 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 *     ?GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18028D8F4 (-GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@$$.c)
 *     ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18028DEEC (--$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ??$GetScenarioObjectByHash@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180292270 (--$GetScenarioObjectByHash@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@ScenarioObjectCac.c)
 *     ?GetRunningWprTraceProfileType@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AW4__MIDL_IProfile_0001@@XZ @ 0x1802A9998 (-GetRunningWprTraceProfileType@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AW4__MIDL_IProfi.c)
 *     ?GetTraceSessionRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1802AA9F0 (-GetTraceSessionRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1802AAAA8 (-IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsRunningTraceExpired@TraceSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x1802AAC20 (-IsRunningTraceExpired@TraceSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     _Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_5_::_lambda_1_::operator()_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64___ @ 0x1802AC8B8 (_Microsoft--Diagnostics--SnapshotManager--OnActionTimerExpired_--_5_--_lambda_1_--operator()_std.c)
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x1802AF468 (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
 *     ?ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802AFD48 (-ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 *     ?ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x1802AFE4C (-ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@V-$basic_string_view@_.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802B03A4 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x1802B06A8 (-SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@@Z.c)
 *     ?GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802B1048 (-GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceIn.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1802B23A0 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?GetForcePickTrace@AotSlot@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802B3800 (-GetForcePickTrace@AotSlot@Diagnostics@Microsoft@@UEBA-AV-$shared_ptr@UCacheTraceInfo@Diagnostic.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802B39F0 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1802B4090 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1802B7100 (-SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_W.c)
 *     ?SetFullyQualifiedName@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B96C0 (-SetFullyQualifiedName@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXV-$basic_string_view@_WU.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BF7E8 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802D1744 (-LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802DCFBC (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?DecreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F5B6C (-DecreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F5ECC (-IncreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseContainerBufferFullDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F5F8C (-IncreaseContainerBufferFullDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseContainerBufferFullSevilleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F6030 (-IncreaseContainerBufferFullSevilleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F60D4 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802F6178 (-IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseEventsForwardedToHostCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F6230 (-IncreaseEventsForwardedToHostCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseEventsLostToRepeatedUploadFailure@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802F62D4 (-IncreaseEventsLostToRepeatedUploadFailure@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F6384 (-IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802F6428 (-IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F64EC (-IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseResetEventStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802F6590 (-IncreaseResetEventStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseSettingsHttpFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F664C (-IncreaseSettingsHttpFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseVortexResponseCodeFailure@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802F66F0 (-IncreaseVortexResponseCodeFailure@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802F9AE4 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?Reset@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1802FBBF4 (-Reset@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030238C (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030289C (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180302DBC (-CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x180304398 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 *     ?OnWorkerThreadFailure@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18030866C (-OnWorkerThreadFailure@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180308B74 (-PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180308E44 (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030AD5C (-PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18030C480 (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18030C908 (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180326B60 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180344B40 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$18 @ 0x180354C96 (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--catch$18.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$40 @ 0x180369D4F (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$40.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$41 @ 0x180369E35 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$41.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$42 @ 0x180369F1B (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$42.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$43 @ 0x18036A001 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$43.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$44 @ 0x18036A0E7 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$44.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$45 @ 0x18036A1CD (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$45.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$46 @ 0x18036A2AD (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$46.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$47 @ 0x18036A38D (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$47.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$48 @ 0x18036A46D (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$48.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$49 @ 0x18036A54D (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$49.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$50 @ 0x18036A62D (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$50.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$51 @ 0x18036A70D (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$51.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl_::_1_::catch$4 @ 0x18037BAA8 (_Microsoft--Diagnostics--EventTranscriptManager--WorkerThreadProcImpl_--_1_--catch$4.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        __int64 a1,
        __int64 a2,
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
    v8 = &unk_1803B5E07;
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
    v11 = &unk_1803B5E07;
    v12 = 1;
  }
  v15 = v11;
  v16 = v12;
  v17 = 0;
  return tlgWriteTransfer_EventWriteTransfer(&dword_180466348, a2, 0LL, 0LL, 4, v14);
}
