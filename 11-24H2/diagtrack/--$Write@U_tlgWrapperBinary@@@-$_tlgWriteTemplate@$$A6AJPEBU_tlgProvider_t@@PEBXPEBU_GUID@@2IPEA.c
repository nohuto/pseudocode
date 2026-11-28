/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040518 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?IsSampledIn@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180044BDC (-IsSampledIn@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180061E24 (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_v.c)
 *     ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x180069EAC (-RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$c.c)
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VSettingsType@Diagnostics@Microsoft@@@better_enums@@AEAU?$optional@VSettingsPriority@Diagnostics@Microsoft@@@7@@Z @ 0x180072B44 (-ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@.c)
 *     ?ParseUploadEndpointDefString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAUUploadEndpointDef@23@@Z @ 0x180072FF4 (-ParseUploadEndpointDefString@SettingsManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD120 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B3508 (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_tlgProvider_t@@@Z @ 0x1800C8EF8 (-IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?ReceiveSetting@PiiScrubberManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800C9970 (-ReceiveSetting@PiiScrubberManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800CA100 (-OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D3E00 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EA664 (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1800ECB60 (-GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x1800F43F0 (-ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 *     _Microsoft::Diagnostics::IFilterDef::Create_::_2_::_lambda_1_::operator() @ 0x1800F7164 (_Microsoft--Diagnostics--IFilterDef--Create_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::ITriggerDef::Create_::_2_::_lambda_1_::operator() @ 0x18011263C (_Microsoft--Diagnostics--ITriggerDef--Create_--_2_--_lambda_1_--operator().c)
 *     ?GetMetricEventSettings@AggregatedEventManager@Diagnostics@Microsoft@@QEBAAEBV?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18012D280 (-GetMetricEventSettings@AggregatedEventManager@Diagnostics@Microsoft@@QEBAAEBV-$vector@V-$shared.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1_::operator() @ 0x1801329F8 (_Microsoft--Diagnostics--IActionDef--Create_--_2_--_lambda_1_--operator().c)
 *     ?ShouldThrottleBasedOnTraceSessionUsage@TraceSlot@Diagnostics@Microsoft@@QEAA_NAEAUTraceSessionDetails@23@K@Z @ 0x18013DA94 (-ShouldThrottleBasedOnTraceSessionUsage@TraceSlot@Diagnostics@Microsoft@@QEAA_NAEAUTraceSessionD.c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180151928 (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180169128 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180169AF0 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18016AA2C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016BA50 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?GetComputerNameW@SystemStateManager@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180179B0C (-GetComputerNameW@SystemStateManager@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x18017A430 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018C3E4 (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 *     ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0_N@Z @ 0x1801DAB9C (-HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$cha.c)
 *     ?EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801EF804 (-EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator() @ 0x1801FFB4C (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_2_--_lambda_1_--operato.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18020D6D0 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_18020D6D0.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$0L@@6@@Z @ 0x180212F3C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x180225234 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x18025DA70 (-RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_.c)
 *     _Microsoft::Diagnostics::Metadata::Create_::_2_::_lambda_1_::operator() @ 0x180267358 (_Microsoft--Diagnostics--Metadata--Create_--_2_--_lambda_1_--operator().c)
 *     ?ExpandTimeBetweenToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180278210 (-ExpandTimeBetweenToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trai.c)
 *     ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180289EC0 (-IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_v.c)
 *     _Microsoft::Diagnostics::IConfigurationDef::Create_::_2_::_lambda_1_::operator() @ 0x180294484 (_Microsoft--Diagnostics--IConfigurationDef--Create_--_2_--_lambda_1_--operator().c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802970E0 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802AAD20 (-OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802AAF70 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802C06D4 (-ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LoadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802C09FC (-LoadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?UnloadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C0F80 (-UnloadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetMetricEventSettingsCopy@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?BV?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802C503C (-GetMetricEventSettingsCopy@AggregatedEventManager@Diagnostics@Microsoft@@QEBA-BV-$vector@V-$sha.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802C59B0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802DD2EC (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E4EF4 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18030C908 (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032FD00 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  int v5; // eax
  _QWORD v7[5]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  _DWORD v11[2]; // [rsp+68h] [rbp-20h] BYREF

  v7[4] = v11;
  v9 = 0;
  v8 = 2;
  v10 = *a5;
  v5 = *((unsigned __int16 *)a5 + 4);
  v11[1] = 0;
  v11[0] = v5;
  return tlgWriteTransfer_EventWriteTransfer(&dword_180466348, a2, 0LL, 0LL, 4, v7);
}
