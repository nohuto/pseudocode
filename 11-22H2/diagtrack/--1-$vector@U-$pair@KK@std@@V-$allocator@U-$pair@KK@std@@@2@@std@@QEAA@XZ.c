/*
 * XREFs of ??1?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAA@XZ @ 0x180155F88
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$3 @ 0x1803474E4 (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$3 @ 0x180347BDC (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioHashesForNamespac_ea_180347BDC.c)
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::dtor$1 @ 0x18034A067 (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::dtor$1 @ 0x18034B5D3 (_Microsoft--Diagnostics--TriggerListener--StartConsumerThreads_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapAgentTraces_::_1_::dtor$3 @ 0x180353D3D (_Microsoft--Diagnostics--UtcApiManager--SnapAgentTraces_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::BandwidthMonitor::Build_Microsoft::Diagnostics::SevilleBandwidthMonitor__::_1_::dtor$0 @ 0x1803563C4 (_Microsoft--Diagnostics--BandwidthMonitor--Build_Microsoft--Diagnostics--SevilleBandwidthMonitor.c)
 *     _Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor_::_1_::dtor$0 @ 0x1803575DA (_Microsoft--Diagnostics--BandwidthMonitor--BandwidthMonitor_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor_::_1_::dtor$2 @ 0x180357602 (_Microsoft--Diagnostics--BandwidthMonitor--BandwidthMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SevilleBandwidthMonitor::SevilleBandwidthMonitor_::_1_::dtor$0 @ 0x18035827D (_Microsoft--Diagnostics--SevilleBandwidthMonitor--SevilleBandwidthMonitor_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$10 @ 0x18035D166 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SendSyntheticTrigger_::_1_::dtor$7 @ 0x18035DF74 (_Microsoft--Diagnostics--UtcApiManager--SendSyntheticTrigger_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$36 @ 0x180360192 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$36.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::dtor$3 @ 0x180360FB9 (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$18 @ 0x180364CEC (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulatePreaggregatedMetricData_::_1_::dtor$0 @ 0x180364E23 (_Microsoft--Diagnostics--ITriggerInst--PopulatePreaggregatedMetricData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$11 @ 0x180364F5E (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$13 @ 0x18036AA53 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::InsertTagInfoWorkItem_::_1_::dtor$2 @ 0x18036B25B (_Microsoft--Diagnostics--EventTranscriptManager--InsertTagInfoWorkItem--InsertTagIn_ea_18036B25B.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo_::_1_::dtor$1 @ 0x18036B823 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertTagInfo_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor_::_1_::dtor$3 @ 0x18036D242 (_Microsoft--Diagnostics--TriggerBufferMonitor--TriggerBufferMonitor_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<unsigned long,unsigned long>>::~vector<std::pair<unsigned long,unsigned long>>(
        __int64 a1)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(a1);
}
