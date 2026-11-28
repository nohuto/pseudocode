/*
 * XREFs of ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC
 * Callers:
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800453AC (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18006EB70 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E9DA4 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800ECBA4 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180152EE0 (--1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801816BC (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180181F04 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180184C94 (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetContainerType@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186FBC (-SetContainerType@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180195534 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A6E4 (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B3B4 (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801A3048 (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV-$basic_string_.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3340 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801A3B30 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A7474 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B3540 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1801CC494 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CD208 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_G?$DynamicConfig@K@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801CFBC0 (--_G-$DynamicConfig@K@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D4558 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DD578 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SyntheticAggregationManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E5700 (--1SyntheticAggregationManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E8274 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E88AC (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ECCF8 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801ED344 (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801F51B8 (--1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021AC98 (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802248E4 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180226964 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ??0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023C980 (--0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023CCFC (--0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023D000 (--1ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025300C (--0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180266AB4 (--1TraceManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180266B90 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AotSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180274588 (--1AotSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802770E4 (--1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802876C4 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??1ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802880EC (--1ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180288128 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180288390 (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ReentrancyMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180288418 (--1ReentrancyMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x180289884 (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x18029E89C (--1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A6148 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A7860 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1802E9C1C (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802EDA48 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802EDB7C (-RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802EDD28 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F2F78 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802F4304 (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180300B2C (--1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval_::_1_::dtor$0 @ 0x180347B56 (_Microsoft--Diagnostics--HeartbeatManager--ResetHeartbeatInterval_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::PrivacyKeyManager::NotifySettingUpdate_::_1_::dtor$0 @ 0x1803499C8 (_Microsoft--Diagnostics--PrivacyKeyManager--NotifySettingUpdate_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic_::_1_::dtor$4 @ 0x18034EC2C (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioStatsToSynthetic_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::HeartBeat::LogSynthetic_::_1_::dtor$2 @ 0x18034ED01 (_Microsoft--Diagnostics--HeartBeat--LogSynthetic_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::HeartBeat::LogSynthetic_::_1_::dtor$3 @ 0x18034ED13 (_Microsoft--Diagnostics--HeartBeat--LogSynthetic_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$16 @ 0x18035499F (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::RearmLogStatsToSyntheticTimer_::_1_::dtor$0 @ 0x180354A07 (_Microsoft--Diagnostics--UsageAnalyzer--RearmLogStatsToSyntheticTimer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer_::_1_::dtor$1 @ 0x180354A19 (_Microsoft--Diagnostics--AsimovUploadQueue--ConfigureNormalTimer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$20 @ 0x180354CE1 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$21 @ 0x180354CFA (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$1 @ 0x1803550CA (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::BackoffConfig::BackoffConfig_::_1_::dtor$0 @ 0x180355AAE (_Microsoft--Diagnostics--BackoffConfig--BackoffConfig_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::BackoffConfig::BackoffConfig_::_1_::dtor$1 @ 0x180355AC0 (_Microsoft--Diagnostics--BackoffConfig--BackoffConfig_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::BackoffConfig::BackoffConfig_::_1_::dtor$2 @ 0x180355AD9 (_Microsoft--Diagnostics--BackoffConfig--BackoffConfig_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$8 @ 0x180355B79 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$9 @ 0x180355B8B (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$10 @ 0x180355B9D (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$11 @ 0x180355BAF (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache_::_1_::dtor$4 @ 0x180356740 (_Microsoft--Diagnostics--ScenarioObjectCache--ScenarioObjectCache_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeAgent_::_1_::dtor$2 @ 0x180356776 (_Microsoft--Diagnostics--LifetimeManager--InitializeAgent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeAgent_::_1_::dtor$3 @ 0x180356788 (_Microsoft--Diagnostics--LifetimeManager--InitializeAgent_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$26 @ 0x180356A1F (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$58 @ 0x180356A79 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$58.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$61 @ 0x180356A8B (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$61.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$63 @ 0x180356A9D (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$63.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent_::_1_::dtor$0 @ 0x180356EA1 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProcAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$13 @ 0x180357A6F (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo_::_1_::dtor$1 @ 0x1803591C4 (_Microsoft--Diagnostics--AuthorizationInfo--LogStateInfo_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$20 @ 0x1803595DC (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$2 @ 0x18035A7EF (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$3 @ 0x18035A805 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$4 @ 0x18035A81E (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$5 @ 0x18035A837 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled_::_1_::dtor$0 @ 0x18035A850 (_Microsoft--Diagnostics--UsageAnalyzer--RefreshReportEnabled_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$10 @ 0x18035ADD3 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$6 @ 0x18035B459 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$43 @ 0x18035E57F (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$43.c)
 *     _Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey_::_1_::dtor$1 @ 0x18035E66E (_Microsoft--Diagnostics--ScenarioManager--CreateTopLevelAutoLoggerRegistryKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey_::_1_::dtor$2 @ 0x18035E680 (_Microsoft--Diagnostics--ScenarioManager--CreateTopLevelAutoLoggerRegistryKey_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$10 @ 0x180361536 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$9 @ 0x180361BAE (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$10 @ 0x180361BC7 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AotSlot::AotSlot_::_1_::dtor$2 @ 0x1803626A0 (_Microsoft--Diagnostics--AotSlot--AotSlot_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MiniSlot::MiniSlot_::_1_::dtor$3 @ 0x180362900 (_Microsoft--Diagnostics--MiniSlot--MiniSlot_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$3 @ 0x1803633F6 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$25 @ 0x180363600 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor$0 @ 0x180363772 (_Microsoft--Diagnostics--ETWConsumer--InitializeTraceProperties_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor$1 @ 0x180363784 (_Microsoft--Diagnostics--ETWConsumer--InitializeTraceProperties_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor$2 @ 0x180363796 (_Microsoft--Diagnostics--ETWConsumer--InitializeTraceProperties_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$4 @ 0x18036465C (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$7 @ 0x18036468E (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$8 @ 0x180364E14 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$9 @ 0x180364E2D (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$3 @ 0x180364FB3 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$6 @ 0x180368CED (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$7 @ 0x180368D06 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$8 @ 0x180368D1F (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$9 @ 0x180368D38 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$10 @ 0x180368D51 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$11 @ 0x180368D6A (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$5 @ 0x18036AB10 (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$6 @ 0x18036AB29 (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$7 @ 0x18036AB42 (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$8 @ 0x18036AB5B (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ReentrancyMonitor::ReentrancyMonitor_::_1_::dtor$1 @ 0x18036B311 (_Microsoft--Diagnostics--ReentrancyMonitor--ReentrancyMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$2 @ 0x18036B3A5 (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$3 @ 0x18036B3BE (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$4 @ 0x18036B3D7 (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$4.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180045EA0 (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x180108B64 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void **result; // rax
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned long>::`vftable';
  if ( *((_BYTE *)a1 + 216) )
  {
    if ( !_InterlockedCompareExchange64(&qword_1804560E8, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x136,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        a4);
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(SettingsManager, a1);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 184));
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((char *)a1 + 176);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 136));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 104));
  _Mtx_destroy_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
