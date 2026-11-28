/*
 * XREFs of ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180105C10
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$3 @ 0x180346CDA (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$4 @ 0x180346CF3 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger_::_1_::dtor$1 @ 0x180348C26 (_Microsoft--Diagnostics--ScenarioManager--GetCandidateScenariosByTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetContainerMemoryStateActionDef::Execute_::_1_::dtor$2 @ 0x18034902B (_Microsoft--Diagnostics--GetContainerMemoryStateActionDef--Execute_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$11 @ 0x18034B37F (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$12 @ 0x18034B398 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$13 @ 0x18034B3B1 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$14 @ 0x18034B3CA (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$3_0 @ 0x18034BD7E (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$3_0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$4_0 @ 0x18034BD97 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$4_0.c)
 *     _Microsoft::Diagnostics::EtwSession::SetDisallowList_::_1_::dtor$0 @ 0x18034CFD4 (_Microsoft--Diagnostics--EtwSession--SetDisallowList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::UpdateDisallowList_::_1_::dtor$0 @ 0x18034CFE6 (_Microsoft--Diagnostics--ETWConsumer--UpdateDisallowList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetDisabledTelemetryProviders_::_1_::dtor$1 @ 0x18034D056 (_Microsoft--Diagnostics--ScenarioManager--GetDisabledTelemetryProviders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray_::_1_::dtor$0 @ 0x18034EA8D (_Microsoft--Diagnostics--ScenarioObjectCache--SerializeDbKeysArray_--_1_--dtor$0.c)
 *     _std::_Construct_in_place_Microsoft::Diagnostics::ScenarioStateModelDef__::_1_::dtor$0 @ 0x1803519D2 (_std--_Construct_in_place_Microsoft--Diagnostics--ScenarioStateModelDef__--_1_--dtor$0.c)
 *     _std::_Construct_in_place_Microsoft::Diagnostics::ScenarioStateModelDef__::_1_::dtor$1 @ 0x1803519E8 (_std--_Construct_in_place_Microsoft--Diagnostics--ScenarioStateModelDef__--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$1 @ 0x180352E29 (_Microsoft--Diagnostics--EventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$7 @ 0x18035AD88 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetRunningEscalationsForContext_::_1_::dtor$1 @ 0x18035B0D8 (_Microsoft--Diagnostics--UtcApiManager--GetRunningEscalationsForContext_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor$12 @ 0x18035B72D (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioAsync_::_1_::dtor$5 @ 0x18035B893 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioAsync_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioThrottleMonitor::ScenarioThrottleMonitor_::_1_::dtor$1 @ 0x18036065A (_Microsoft--Diagnostics--ScenarioThrottleMonitor--ScenarioThrottleMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList_::_1_::dtor$1 @ 0x180365322 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateDisallowList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Container::EnumerateContainers_::_1_::dtor$1 @ 0x18036CF96 (_Microsoft--Diagnostics--Utils--Container--EnumerateContainers_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<_GUID>::~vector<_GUID>(__int64 a1)
{
  return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy(a1);
}
