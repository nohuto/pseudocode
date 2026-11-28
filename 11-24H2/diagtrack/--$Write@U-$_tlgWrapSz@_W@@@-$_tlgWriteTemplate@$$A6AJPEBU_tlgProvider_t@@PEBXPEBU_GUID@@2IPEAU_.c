/*
 * XREFs of ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA2A0
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180012FF4 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     _Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1_::operator() @ 0x18001C104 (_Microsoft--Diagnostics--TimeTriggerScheduler--Unschedule_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired_::_8_::_lambda_1_::operator() @ 0x18001E378 (_Microsoft--Diagnostics--HeartbeatManager--OnHeartbeatTimerFired_--_8_--_lambda_1_--operator().c)
 *     ?CacheNeedsRepopulate@UserIdentityCache@Diagnostics@Microsoft@@AEAA_NAEBUUserIdentityCacheEntry@23@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@Z @ 0x180024D44 (-CacheNeedsRepopulate@UserIdentityCache@Diagnostics@Microsoft@@AEAA_NAEBUUserIdentityCacheEntry@.c)
 *     ?RegisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@6@@Z @ 0x18006BEF0 (-RegisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V-$basic.c)
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_6_::_lambda_1_::operator() @ 0x180072368 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_6_--_lambda_1_--operator().c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_9_::_lambda_1_::operator() @ 0x180095888 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_9_--_lambda_1_--operator().c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x18009681C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800991D0 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1800AE928 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?IsTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800BAA90 (-IsTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1800C7F9C (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800CA1A8 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x1800D9D5C (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F6020 (-GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x18010EAE4 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801167B8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801311D0 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18013C3A8 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801576B4 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180181DC8 (-InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_t.c)
 *     ?ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x180190720 (-ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180190EA0 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192E88 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?SetContainerHostId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DB014 (-SetContainerHostId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateXboxGamingInfo@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DB9F8 (-UpdateXboxGamingInfo@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801EE04C (-CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetMsaTokenClientIdString@SettingsManager@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18020942C (-GetMsaTokenClientIdString@SettingsManager@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_.c)
 *     ?CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x180237E08 (-CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_3_::_lambda_1_::operator() @ 0x18023BE90 (_Microsoft--Diagnostics--UtcApiManager--SnapMiniTrace_--_3_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator() @ 0x18023C0B4 (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_13_--_lambda_1_--operator().c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x18023CB60 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAPEA_WPEAK@Z @ 0x180249A60 (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAPEA_WPEAK@Z.c)
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x18024B4C0 (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURA.c)
 *     ?LoadExporter@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x18024CB70 (-LoadExporter@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x18024F030 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z.c)
 *     ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x18024FDA0 (-SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?UnloadExporter@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180251BB0 (-UnloadExporter@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x180251EE0 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WUtagUTC_TIMER_CONFIGURA.c)
 *     ?UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18025A148 (-UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 *     _Microsoft::Diagnostics::AgentTransport::Connect_::_2_::_lambda_1_::operator() @ 0x18025A9A4 (_Microsoft--Diagnostics--AgentTransport--Connect_--_2_--_lambda_1_--operator().c)
 *     ?TestListen@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x18025B588 (-TestListen@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_3_::_lambda_1_::operator() @ 0x18025C14C (_Microsoft--Diagnostics--AgentWatsonCrashManager--ProcessWatsonCrash_--_3_--_lambda_1_--operator.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180268670 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ParseTelemetryEvents@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802911DC (-ParseTelemetryEvents@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsi.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180293C0C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180293EAC (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802970E0 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     _Microsoft::Diagnostics::Tracer::CleanupTemporaryDirectory_::_2_::_lambda_1_::operator() @ 0x1802AF984 (_Microsoft--Diagnostics--Tracer--CleanupTemporaryDirectory_--_2_--_lambda_1_--operator().c)
 *     ?DisableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802C3CDC (-DisableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_tr.c)
 *     ?EnableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x1802C4C38 (-EnableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_tra.c)
 *     ?NotifySettingUpdate@AggregatedEventManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802C5160 (-NotifySettingUpdate@AggregatedEventManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802C59B0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?RefreshGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802C9E10 (-RefreshGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_tr.c)
 *     ?ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x1802D0FE0 (-ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITrigge.c)
 *     ?NotifySettingUpdate@PiiScrubberManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802D8F90 (-NotifySettingUpdate@PiiScrubberManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802D9130 (-SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802DC874 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?DoCaptureState@DevHealthMonTenant@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802E5E30 (-DoCaptureState@DevHealthMonTenant@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?IsRpcCallerUif@ApiServer@Diagnostics@Microsoft@@IEAA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802EA444 (-IsRpcCallerUif@ApiServer@Diagnostics@Microsoft@@IEAA_NAEBV-$unique_any_t@V-$unique_storage@U-$h.c)
 *     ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18031CE40 (-LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAE.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x18032B2FC (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 *     ?Execute@AzureOneTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180343F90 (-Execute@AzureOneTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v12; // [rsp+50h] [rbp-30h]
  int v13; // [rsp+54h] [rbp-2Ch]
  unsigned __int8 *v14; // [rsp+58h] [rbp-28h]
  int v15; // [rsp+60h] [rbp-20h]
  int v16; // [rsp+64h] [rbp-1Ch]
  const WCHAR *v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+70h] [rbp-10h]
  int v19; // [rsp+74h] [rbp-Ch]

  v6 = *a5;
  if ( *a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v6 = &LocaleName;
    v8 = 2;
  }
  v18 = v8;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v17 = v6;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v19 = 0;
  v12 = *UserData;
  v15 = *(unsigned __int16 *)(a2 + 11);
  v14 = a2 + 11;
  v13 = 2;
  v16 = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
