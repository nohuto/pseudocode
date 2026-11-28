/*
 * XREFs of ??1?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x18011EDE4
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$1 @ 0x1803474D2 (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::GetScenarioUploadTriggers_::_1_::dtor$0 @ 0x18034C434 (_Microsoft--Diagnostics--AsimovEventSerializer--GetScenarioUploadTriggers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::dtor$2 @ 0x18034C548 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistScenario_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentTransport::AgentTransport_::_1_::dtor$4 @ 0x18035E99E (_Microsoft--Diagnostics--AgentTransport--AgentTransport_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies_::_1_::dtor$1 @ 0x1803603F4 (_Microsoft--Diagnostics--ScenarioManager--FinishLoadingScenariosWithDependencies_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioThrottleMonitor::ScenarioThrottleMonitor_::_1_::dtor$0 @ 0x18036230A (_Microsoft--Diagnostics--ScenarioThrottleMonitor--ScenarioThrottleMonitor_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioThrottleMonitor::ScenarioThrottleMonitor_::_1_::dtor$2 @ 0x180362332 (_Microsoft--Diagnostics--ScenarioThrottleMonitor--ScenarioThrottleMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace_::_1_::dtor$1 @ 0x180364984 (_Microsoft--Diagnostics--TraceRequestOccurrenceTracker--SelectTrace_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$23 @ 0x180365290 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$21 @ 0x18036AB1B (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor_::_1_::dtor$1 @ 0x18036D216 (_Microsoft--Diagnostics--TriggerBufferMonitor--TriggerBufferMonitor_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::~map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>(
        _QWORD *a1)
{
  return std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>(a1);
}
