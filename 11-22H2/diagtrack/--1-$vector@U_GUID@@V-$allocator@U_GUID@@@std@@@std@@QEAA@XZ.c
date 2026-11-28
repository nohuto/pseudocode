/*
 * XREFs of ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1801058A0
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$3 @ 0x1803489AA (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$4 @ 0x1803489C3 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger_::_1_::dtor$1 @ 0x18034B187 (_Microsoft--Diagnostics--ScenarioManager--GetCandidateScenariosByTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetContainerMemoryStateActionDef::Execute_::_1_::dtor$2 @ 0x18034B58B (_Microsoft--Diagnostics--GetContainerMemoryStateActionDef--Execute_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$11 @ 0x18034D5DC (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$12 @ 0x18034D5F5 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$13 @ 0x18034D60E (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$14 @ 0x18034D627 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$3_0 @ 0x18034E29E (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$3_0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$4_0 @ 0x18034E2B7 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$4_0.c)
 *     _Microsoft::Diagnostics::EtwSession::SetDisallowList_::_1_::dtor$0 @ 0x18034E99A (_Microsoft--Diagnostics--EtwSession--SetDisallowList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::UpdateDisallowList_::_1_::dtor$0 @ 0x18034E9AC (_Microsoft--Diagnostics--ETWConsumer--UpdateDisallowList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetDisabledTelemetryProviders_::_1_::dtor$1 @ 0x18034EA1C (_Microsoft--Diagnostics--ScenarioManager--GetDisabledTelemetryProviders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray_::_1_::dtor$0 @ 0x18035072B (_Microsoft--Diagnostics--ScenarioObjectCache--SerializeDbKeysArray_--_1_--dtor$0.c)
 *     _std::_Construct_in_place_Microsoft::Diagnostics::ScenarioStateModelDef__::_1_::dtor$0 @ 0x180353659 (_std--_Construct_in_place_Microsoft--Diagnostics--ScenarioStateModelDef__--_1_--dtor$0.c)
 *     _std::_Construct_in_place_Microsoft::Diagnostics::ScenarioStateModelDef__::_1_::dtor$1 @ 0x18035366F (_std--_Construct_in_place_Microsoft--Diagnostics--ScenarioStateModelDef__--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$1 @ 0x180354AD8 (_Microsoft--Diagnostics--EventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$7 @ 0x18035CA4A (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetRunningEscalationsForContext_::_1_::dtor$1 @ 0x18035CD9A (_Microsoft--Diagnostics--UtcApiManager--GetRunningEscalationsForContext_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor$12 @ 0x18035D3EF (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioAsync_::_1_::dtor$5 @ 0x18035D555 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioAsync_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioThrottleMonitor::ScenarioThrottleMonitor_::_1_::dtor$1 @ 0x18036231C (_Microsoft--Diagnostics--ScenarioThrottleMonitor--ScenarioThrottleMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList_::_1_::dtor$1 @ 0x180366FE4 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateDisallowList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Container::EnumerateContainers_::_1_::dtor$1 @ 0x18036ED32 (_Microsoft--Diagnostics--Utils--Container--EnumerateContainers_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<_GUID>::~vector<_GUID>(__int64 a1)
{
  return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy(a1);
}
