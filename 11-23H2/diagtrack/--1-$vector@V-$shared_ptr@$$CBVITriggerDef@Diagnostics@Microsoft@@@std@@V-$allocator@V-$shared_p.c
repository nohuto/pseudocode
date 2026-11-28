/*
 * XREFs of ??1?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180108D08
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::AcceptScenario_::_1_::dtor$2 @ 0x18034921D (_Microsoft--Diagnostics--ScenarioManager--AcceptScenario_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::AcceptScenario_::_1_::dtor$3 @ 0x18034922F (_Microsoft--Diagnostics--ScenarioManager--AcceptScenario_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent_::_1_::dtor$1 @ 0x180349F1D (_Microsoft--Diagnostics--AsimovEventSerializer--PersistSyntheticEvent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::dtor$1 @ 0x18034D2C6 (_Microsoft--Diagnostics--ETWConsumer--SendTriggerWhereApplicable_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$5 @ 0x18034D2D8 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$6 @ 0x18034D2EA (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$11 @ 0x18034E5C2 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetCompletionEscalationActions_::_1_::dtor$0 @ 0x18034F1EF (_Microsoft--Diagnostics--ScenarioDef--GetCompletionEscalationActions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestsToAgents_::_1_::dtor$0 @ 0x18034F372 (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationRequestsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$4 @ 0x180351767 (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$7 @ 0x180351B64 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$8 @ 0x180351B7D (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$9 @ 0x180351B96 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$10 @ 0x180351BAF (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::EscalationEngine::Execute_::_1_::dtor$4 @ 0x1803523FF (_Microsoft--Diagnostics--EscalationEngine--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$24 @ 0x18035E3A4 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateFromAgentMessage_::_1_::dtor$0 @ 0x18035F98E (_Microsoft--Diagnostics--EscalationWorkItem--CreateFromAgentMessage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateFromAgentMessage_::_1_::dtor$11 @ 0x18035F9B2 (_Microsoft--Diagnostics--EscalationWorkItem--CreateFromAgentMessage_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetFailureEscalationActions_::_1_::dtor$0 @ 0x180360031 (_Microsoft--Diagnostics--ScenarioDef--GetFailureEscalationActions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$42 @ 0x18036441D (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$42.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$16 @ 0x1803650DC (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers_::_1_::dtor$0 @ 0x18036521A (_Microsoft--Diagnostics--AgentETWConsumer--GetAgentScenarioTriggers_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>(
        __int64 a1)
{
  return std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(a1);
}
