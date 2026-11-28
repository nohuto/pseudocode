/*
 * XREFs of ??1?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAA@XZ @ 0x1801558D8
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$3 @ 0x180345804 (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$3 @ 0x180345EFC (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioHashesForNamespac_ea_180345EFC.c)
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::dtor$1 @ 0x180348397 (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::dtor$1 @ 0x180349073 (_Microsoft--Diagnostics--TriggerListener--StartConsumerThreads_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapAgentTraces_::_1_::dtor$3 @ 0x1803520B6 (_Microsoft--Diagnostics--UtcApiManager--SnapAgentTraces_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::BandwidthMonitor::Build_Microsoft::Diagnostics::SevilleBandwidthMonitor__::_1_::dtor$0 @ 0x180354715 (_Microsoft--Diagnostics--BandwidthMonitor--Build_Microsoft--Diagnostics--SevilleBandwidthMonitor.c)
 *     _Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor_::_1_::dtor$0 @ 0x180355919 (_Microsoft--Diagnostics--BandwidthMonitor--BandwidthMonitor_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor_::_1_::dtor$2 @ 0x180355941 (_Microsoft--Diagnostics--BandwidthMonitor--BandwidthMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SevilleBandwidthMonitor::SevilleBandwidthMonitor_::_1_::dtor$0 @ 0x1803565BC (_Microsoft--Diagnostics--SevilleBandwidthMonitor--SevilleBandwidthMonitor_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$10 @ 0x18035B4A4 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SendSyntheticTrigger_::_1_::dtor$7 @ 0x18035C2B2 (_Microsoft--Diagnostics--UtcApiManager--SendSyntheticTrigger_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$36 @ 0x18035E4D0 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$36.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::dtor$3 @ 0x18035F2F7 (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$18 @ 0x18036302A (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulatePreaggregatedMetricData_::_1_::dtor$0 @ 0x180363161 (_Microsoft--Diagnostics--ITriggerInst--PopulatePreaggregatedMetricData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$11 @ 0x18036329C (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$13 @ 0x180368D9C (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::InsertTagInfoWorkItem_::_1_::dtor$2 @ 0x18036958A (_Microsoft--Diagnostics--EventTranscriptManager--InsertTagInfoWorkItem--InsertTagIn_ea_18036958A.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo_::_1_::dtor$1 @ 0x180369B2E (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertTagInfo_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor_::_1_::dtor$3 @ 0x18036B4A6 (_Microsoft--Diagnostics--TriggerBufferMonitor--TriggerBufferMonitor_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<unsigned long,unsigned long>>::~vector<std::pair<unsigned long,unsigned long>>(
        __int64 a1)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(a1);
}
