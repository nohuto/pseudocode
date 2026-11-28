/*
 * XREFs of ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0
 * Callers:
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180046208 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047A50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializeToBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047C60 (-SerializeToBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180048560 (-AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180062824 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x18006F4A4 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x180071B8C (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800720E8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180072FBC (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180073594 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180074268 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800747BC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x1800748A0 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180074970 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075ACC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBI@Z @ 0x180075C70 (--$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x180075D20 (-AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z.c)
 *     ??$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBU_GUID@@@Z @ 0x180075E3C (--$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_tra.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180075F6C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180076448 (-SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x180076FC0 (-AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007720C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180077318 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180077424 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180077530 (-BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180077A80 (-SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180077CB0 (-SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180077D7C (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180077EF0 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180077FE0 (-SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180078464 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x1800831FC (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083CEC (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x180084900 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x180085D10 (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180086B50 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x18008A2BC (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18008A604 (-InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800A5CB0 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x1800A5D80 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x1800B5BB0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800BB468 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C44C8 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CCE6C (-AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_.c)
 *     ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E2508 (-AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_string_view.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E6908 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800E6CA0 (-SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1800E6EF8 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E9DA4 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_a80d0590c317aefc463d4c80dc976499_::operator() @ 0x1800EAB44 (_lambda_a80d0590c317aefc463d4c80dc976499_--operator().c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800ECBA4 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@KK@Z @ 0x1800EEF1C (-AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyn.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1800EF4B8 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1800FAC98 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800FDBAC (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1801008FC (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180108090 (-StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@.c)
 *     ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x180111624 (-AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180111A44 (-SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@UScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801125F0 (-SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@US.c)
 *     ?AddNewActionInfoToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAA?AVJsonIterator@@XZ @ 0x180113BC4 (-AddNewActionInfoToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAA-AVJsonIterator@@X.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180113FEC (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SerializeToBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180115F50 (-SerializeToBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEB.c)
 *     ?SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801161C0 (-SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 *     ??$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_J@Z @ 0x1801174CC (--$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?SerializeToBinary@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180117F00 (-SerializeToBinary@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJson.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x18011D1C8 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18011DE54 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?SerializeToBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18011E260 (-SerializeToBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?AddDynamicInfoForCurrentActionToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011FE9C (-AddDynamicInfoForCurrentActionToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@Z @ 0x180120370 (-SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122D44 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18012A870 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012B0B0 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?SerializeToJson@ETWTriggerDef@Diagnostics@Microsoft@@UEBAJAEAVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801388B0 (-SerializeToJson@ETWTriggerDef@Diagnostics@Microsoft@@UEBAJAEAVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x18013BF28 (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 *     ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x18013DC00 (-AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180148BB0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?SerializeActiveTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18014A37C (-SerializeActiveTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@_NU-$optional@V.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015AF4C (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJson_ea_18015AF4C.c)
 *     ??$AddField@H@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBH@Z @ 0x18015E5D0 (--$AddField@H@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x18017C018 (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 *     ?SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z @ 0x18017D5AC (-SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z.c)
 *     ??$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x180187C4C (--$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_.c)
 *     ??$AddValueIfNotPresent@H@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBH@Z @ 0x180187CFC (--$AddValueIfNotPresent@H@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_.c)
 *     ??$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE_N@Z @ 0x1801880FC (--$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@G@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG_N@Z @ 0x180188158 (--$SerializeSimpleIf@G@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK_N@Z @ 0x1801881B4 (--$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K_N@Z @ 0x180188264 (--$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ??$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N_N@Z @ 0x1801882C0 (--$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180188944 (-AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x1801896B0 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 *     ?SerializePrivacyGuardReportItemsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18018AF48 (-SerializePrivacyGuardReportItemsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuild.c)
 *     ?SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18018B0E0 (-SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJ.c)
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18018B2B0 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?SerializeUserIdsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18018BF68 (-SerializeUserIdsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterato.c)
 *     ?SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonConstIterator@@AEBUViewingMetadata@23@@Z @ 0x18018C07C (-SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonCo.c)
 *     ?SerializeXboxUsersToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18018C368 (-SerializeXboxUsersToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?UpdateJsonTimestamp@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18018C934 (-UpdateJsonTimestamp@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?WasCleanServiceShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801AB284 (-WasCleanServiceShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x1801DDFE4 (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801DFEA4 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?RegisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z @ 0x1802098B0 (-RegisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z.c)
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180209EA0 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     _lambda_bc858e3c72847ffbb4978a219c433e5b_::operator()_std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________ @ 0x18022291C (_lambda_bc858e3c72847ffbb4978a219c433e5b_--operator()_std--map_std--basic_string_wchar_t_std--ch.c)
 *     ?SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802297B0 (-SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180229A6C (-SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x180231144 (-SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z.c)
 *     ?CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@XZ @ 0x180234D5C (-CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA-AVJsonBuilder@@XZ.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180239CE0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18023DE50 (-SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterato.c)
 *     _lambda_dbe40b640d80aee26b47eb1ab756e5ed_::operator() @ 0x18023F350 (_lambda_dbe40b640d80aee26b47eb1ab756e5ed_--operator().c)
 *     ?SerializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180246B74 (-SerializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18024DE30 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 *     ?SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802522C0 (-SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEB.c)
 *     ?SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180253980 (-SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@.c)
 *     ?SerializeToBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180254720 (-SerializeToBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJson.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x180256720 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?SerializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@@7@@Z @ 0x180258F04 (-SerializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180259DB0 (-SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025B300 (-SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@.c)
 *     ?SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025BC20 (-SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025CA10 (-SerializeToBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025D0A0 (-SerializeToBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJson.c)
 *     ?SerializeToBinary@ScriptFilter@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025E620 (-SerializeToBinary@ScriptFilter@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180264F80 (-SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 *     ?SerializeToBinary@FilterFunction@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802650D0 (-SerializeToBinary@FilterFunction@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180265320 (-SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeToBinary@FilterVar@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180265540 (-SerializeToBinary@FilterVar@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVISc.c)
 *     ?SerializeToBinary@IFilterNode@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180265610 (-SerializeToBinary@IFilterNode@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 *     ?SerializeToBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18026B5F0 (-SerializeToBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180275738 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ??$SerializeSimpleIf@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@_N@Z @ 0x18027B2CC (--$SerializeSimpleIf@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJs.c)
 *     ?SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18027BB20 (-SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ??$SerializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18027CBE4 (--$SerializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??$SerializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x18027CCAC (--$SerializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??$SerializeSimpleVector@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x18027CD74 (--$SerializeSimpleVector@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     ??$SerializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@_KV?$allocator@_K@std@@@6@@Z @ 0x18027CE3C (--$SerializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJson.c)
 *     ?HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180280200 (-HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180282B94 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18028416C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     ?SerializeAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEAVJsonBuilder@@VJsonConstIterator@@W4JsonType@@AEBV?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@@Z @ 0x180284A74 (-SerializeAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEAVJsonBuilder@@VJsonCons.c)
 *     ?SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x180284C28 (-SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180284D40 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1802853C4 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180288FA4 (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAV?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@5@_K_N@Z @ 0x1802A379C (-RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV-$shared_ptr@VITriggerInst@Di.c)
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1802A3DC8 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 *     ?GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1802AAD88 (-GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV-$shared_ptr@$$CBUAppData@Diagnostics@Micro.c)
 *     ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x1802AB4A0 (-OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AC2C0 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B0358 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?SerializeToBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802B07D0 (-SerializeToBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802B0D1C (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SerializeToBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802B1180 (-SerializeToBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@P.c)
 *     ?SerializeToBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802B1BA0 (-SerializeToBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?SerializeToBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802B23D0 (-SerializeToBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterato.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802B4110 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802B4598 (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 *     ?OnBeginEvent@JsonEventReaderBase@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1802E26C0 (-OnBeginEvent@JsonEventReaderBase@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_stri.c)
 *     ??$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBN@Z @ 0x1802E52F0 (--$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@M@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBM@Z @ 0x1802E8078 (--$AddField@M@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?LogDerivedEventStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802EB9DC (-LogDerivedEventStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802FE064 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 *     ?ReportQueryTimedOut@EventTranscriptManager@Diagnostics@Microsoft@@AEBAX_N_KVQueryKind@EnumDetails@23@0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x1802FE39C (-ReportQueryTimedOut@EventTranscriptManager@Diagnostics@Microsoft@@AEBAX_N_KVQueryKind@EnumDetai.c)
 *     ?SerializeToBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18030A7A0 (-SerializeToBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     _lambda_9793872e653f175b5cc3623570196606_::operator() @ 0x18030B250 (_lambda_9793872e653f175b5cc3623570196606_--operator().c)
 *     ?SerializeToBinary@GetFileActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18030CCB0 (-SerializeToBinary@GetFileActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18030EC80 (-SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder.c)
 *     ?SerializeToBinary@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18030FE30 (-SerializeToBinary@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@.c)
 *     ?SerializeToBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180311270 (-SerializeToBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180311F90 (-SerializeToBinary@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180312C50 (-SerializeToBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@DelayActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180313100 (-SerializeToBinary@DelayActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?SerializeToBinary@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180319860 (-SerializeToBinary@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031C4E0 (-SerializeToBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@RADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031D860 (-SerializeToBinary@RADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?SerializeToBinary@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031ED90 (-SerializeToBinary@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180320C10 (-SerializeToBinary@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1803218E0 (-SerializeToBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterato.c)
 *     ?SerializeToBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180322300 (-SerializeToBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180325AF0 (-SerializeToBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJs.c)
 *     ?SerializeToBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180328490 (-SerializeToBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18032A6F0 (-SerializeToBinary@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18032B260 (-SerializeToBinary@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18032C440 (-SerializeToBinary@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18032E700 (-SerializeToBinary@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180333FD0 (-SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@P.c)
 * Callees:
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

_OWORD *__fastcall JsonBuilder::AddValue(
        unsigned __int64 *a1,
        _OWORD *a2,
        char a3,
        __int64 a4,
        char *a5,
        unsigned int a6,
        unsigned int a7,
        char *Src)
{
  char *v8; // r12
  char *v9; // r13
  __int64 v10; // r14
  unsigned int v14; // edx
  unsigned __int64 v15; // rdi
  unsigned int v16; // eax
  __int64 v17; // rbp
  size_t v18; // r8
  unsigned int v19; // ecx
  HANDLE v20; // rax
  _DWORD *v21; // rax
  __int64 v22; // rcx
  int v23; // edi
  char *v24; // rdx
  char *v25; // rdx
  __int64 v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  _DWORD *v30; // rcx
  _OWORD *result; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v33; // rax
  unsigned __int64 v34; // rcx
  int v35; // eax
  _DWORD *v36; // rdx
  __int64 v37; // rcx
  int v38; // eax
  __int64 dwBytes; // [rsp+20h] [rbp-68h]
  unsigned int v40; // [rsp+28h] [rbp-60h]
  size_t v41[2]; // [rsp+38h] [rbp-50h]
  __int64 v42; // [rsp+90h] [rbp+8h]
  int dwFlags; // [rsp+A8h] [rbp+20h]

  if ( *(unsigned __int64 **)a4 != a1 )
    __int2c();
  v14 = 15;
  LODWORD(v42) = 15;
  if ( !*((_DWORD *)a1 + 2) )
  {
    v15 = *a1;
    if ( *((_DWORD *)a1 + 3) < 5u )
    {
      LODWORD(v17) = *((_BYTE *)a1 + 16) != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      if ( v15 )
        v33 = HeapReAlloc(ProcessHeap, v17, (LPVOID)v15, 0x3CuLL);
      else
        v33 = HeapAlloc(ProcessHeap, v17, 0x3CuLL);
      v15 = (unsigned __int64)v33;
      if ( !v33 )
        goto LABEL_40;
      v14 = 15;
      *a1 = (unsigned __int64)v33;
      *((_DWORD *)a1 + 3) = 15;
    }
    *((_DWORD *)a1 + 2) = 5;
    *(_DWORD *)(v15 + 4) &= 0xFF000000;
    *(_BYTE *)(v15 + 7) = -1;
    *(_DWORD *)v15 = 0;
    *(_DWORD *)(v15 + 8) = 3;
    v34 = *a1;
    v35 = *(_DWORD *)*a1;
    *(_DWORD *)(v34 + 16) &= 0xFF000000;
    *(_BYTE *)(v34 + 19) = -3;
    *(_DWORD *)(v34 + 12) = v35;
    *(_DWORD *)v34 = 3;
  }
  v8 = (char *)*a1;
  if ( *(_BYTE *)(*a1 + 4LL * *(unsigned int *)(a4 + 8) + 7) < 0xFEu )
    __int2c();
  v9 = a5;
  v15 = *((_QWORD *)a5 + 1);
  if ( v15 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( a7 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v16 = 8;
  v17 = *((unsigned int *)a1 + 2);
  if ( a6 < 0xFE )
    v16 = a7;
  v41[0] = v16;
  v18 = 2LL * (unsigned int)v15;
  v10 = (_DWORD)v17 + (unsigned int)((v18 + 15) >> 2) + (unsigned int)(((unsigned __int64)v16 + 3) >> 2);
  v40 = v17 + ((v18 + 15) >> 2);
  if ( (unsigned int)v10 <= (unsigned int)v17 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *((_DWORD *)a1 + 3) >= (unsigned int)v10 )
  {
LABEL_20:
    *((_DWORD *)a1 + 2) = v10;
    v22 = 4 * v17;
    v10 = 4 * v17 + *a1;
    v42 = 4 * v17;
    v23 = (*(_DWORD *)(v10 + 4) ^ v15) & 0xFFFFFF;
    *(_DWORD *)v10 = 0;
    *(_DWORD *)(v10 + 4) ^= v23;
    LODWORD(v15) = a6;
    *(_BYTE *)(v10 + 7) = a6;
    v24 = *(char **)a5;
    v9 = (char *)*a1;
    if ( v8 == (char *)*a1 )
      goto LABEL_21;
    goto LABEL_41;
  }
  if ( (unsigned int)v10 > 0xF )
  {
    _BitScanReverse(&v19, v10);
    v14 = (2 << v19) - 1;
    LODWORD(v42) = v14;
    if ( !(2 << v19) )
    {
      if ( (_DWORD)v10 == -1 )
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      v14 = -2;
      LODWORD(v42) = -2;
    }
  }
  dwBytes = 4LL * v14;
  dwFlags = *((_BYTE *)a1 + 16) != 0 ? 8 : 0;
  v20 = GetProcessHeap();
  if ( v8 )
    v21 = HeapReAlloc(v20, dwFlags, v8, dwBytes);
  else
    v21 = HeapAlloc(v20, dwFlags, dwBytes);
  if ( v21 )
  {
    v18 = 2LL * (unsigned int)v15;
    *a1 = (unsigned __int64)v21;
    *((_DWORD *)a1 + 3) = v42;
    goto LABEL_20;
  }
LABEL_40:
  std::_Xbad_alloc();
  __debugbreak();
LABEL_41:
  if ( v8 < v24 && v24 < &v8[v22] )
    v24 += v9 - v8;
LABEL_21:
  memcpy_0((void *)(v10 + 12), v24, v18);
  if ( (unsigned int)v15 >= 0xFE )
  {
    *(_DWORD *)(v10 + 8) = v40;
    v36 = (_DWORD *)*a1;
    v37 = *a1 + 4LL * v40;
    v38 = *(_DWORD *)*a1;
    *(_DWORD *)(v37 + 4) &= 0xFF000000;
    *(_BYTE *)(v37 + 7) = -3;
    *(_DWORD *)v37 = v38;
    *v36 = v40;
    goto LABEL_36;
  }
  v25 = Src;
  *(_DWORD *)(v10 + 8) = v41[0];
  if ( !Src )
  {
LABEL_36:
    v26 = v42;
    goto LABEL_25;
  }
  v26 = v42;
  if ( v8 != v9 && v8 < Src && Src < &v8[v42] )
    v25 = &Src[v9 - v8];
  memcpy_0((void *)(*a1 + 4LL * v40), v25, v41[0]);
LABEL_25:
  v27 = *(unsigned int *)(a4 + 8);
  v28 = *a1 + 4 * v27;
  if ( a3 )
  {
    v29 = (unsigned int)v27 + ((2 * (*(_DWORD *)(v28 + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v29 != *(_DWORD *)(v28 + 8) )
      goto LABEL_28;
  }
  else
  {
    v29 = *(unsigned int *)(v28 + 8);
  }
  *(_DWORD *)(v28 + 8) = v17;
LABEL_28:
  v30 = (_DWORD *)(*a1 + 4 * v29);
  LODWORD(v41[1]) = v17;
  *(_DWORD *)(*a1 + v26) = *v30;
  result = a2;
  v41[0] = (size_t)a1;
  *v30 = v17;
  *a2 = *(_OWORD *)v41;
  return result;
}
