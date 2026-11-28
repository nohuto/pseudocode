/*
 * XREFs of ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180104B50
 * Callers:
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800197F0 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180059E8C (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NJ$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@42AEBVIAsimovEvent@23@J@Z @ 0x18006A524 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 *     ?DeserializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180082B30 (-DeserializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCon.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x18009C178 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800B4650 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x1800FFD4C (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x18014742C (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ??$MoveJsonElement@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics@Microsoft@@QEAAJVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N01@Z @ 0x180195650 (--$MoveJsonElement@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics.c)
 *     ?NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180197184 (-NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV-$basic_string_view@.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1801BBC48 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801E1F34 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18020B910 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18021D870 (-ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z @ 0x18022AD4C (-ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180237200 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180275878 (-LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@0@Z @ 0x180277EDC (--$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x1802786D0 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18027BA1C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x1802822A8 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-_ea_1802822A8.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x180282680 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W_ea_180282680.c)
 *     GetUncheckedJsonUInt @ 0x1802A6CDC (GetUncheckedJsonUInt.c)
 * Callees:
 *     <none>
 */

char *__fastcall JsonValue::Data(JsonValue *this, unsigned int *a2)
{
  if ( a2 )
    *a2 = *((_DWORD *)this + 2);
  return (char *)this + 4 * ((2 * (unsigned __int64)(*((_DWORD *)this + 1) & 0xFFFFFF) + 15) >> 2);
}
