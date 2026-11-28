/*
 * XREFs of ??1?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180108998
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::AcceptScenario_::_1_::dtor$2 @ 0x18034B76B (_Microsoft--Diagnostics--ScenarioManager--AcceptScenario_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::AcceptScenario_::_1_::dtor$3 @ 0x18034B77D (_Microsoft--Diagnostics--ScenarioManager--AcceptScenario_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent_::_1_::dtor$1 @ 0x18034C461 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistSyntheticEvent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::dtor$1 @ 0x18034EC8C (_Microsoft--Diagnostics--ETWConsumer--SendTriggerWhereApplicable_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$5 @ 0x18034EC9E (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$6 @ 0x18034ECB0 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$11 @ 0x180350260 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetCompletionEscalationActions_::_1_::dtor$0 @ 0x180350E8D (_Microsoft--Diagnostics--ScenarioDef--GetCompletionEscalationActions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestsToAgents_::_1_::dtor$0 @ 0x180351010 (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationRequestsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$4 @ 0x1803533DC (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$7 @ 0x1803537EB (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$8 @ 0x180353804 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$9 @ 0x18035381D (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$10 @ 0x180353836 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::EscalationEngine::Execute_::_1_::dtor$4 @ 0x180354086 (_Microsoft--Diagnostics--EscalationEngine--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$24 @ 0x180360066 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateFromAgentMessage_::_1_::dtor$0 @ 0x180361650 (_Microsoft--Diagnostics--EscalationWorkItem--CreateFromAgentMessage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateFromAgentMessage_::_1_::dtor$11 @ 0x180361674 (_Microsoft--Diagnostics--EscalationWorkItem--CreateFromAgentMessage_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetFailureEscalationActions_::_1_::dtor$0 @ 0x180361CF3 (_Microsoft--Diagnostics--ScenarioDef--GetFailureEscalationActions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$42 @ 0x1803660DF (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$42.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$16 @ 0x180366D9E (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers_::_1_::dtor$0 @ 0x180366EDC (_Microsoft--Diagnostics--AgentETWConsumer--GetAgentScenarioTriggers_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>(
        __int64 a1)
{
  return std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(a1);
}
