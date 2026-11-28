/*
 * XREFs of ??1IScenarioObjectStorage@Diagnostics@Microsoft@@UEAA@XZ @ 0x180176CF8
 * Callers:
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$0 @ 0x18031C9D6 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$0 @ 0x18031D855 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$0 @ 0x18031F81F (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$1 @ 0x180322C9B (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$0 @ 0x180325725 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$2 @ 0x18032709C (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$2 @ 0x180327B17 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$0 @ 0x1803282BA (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$2 @ 0x180329A13 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$1 @ 0x18032AC7B (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IScenarioObjectStorage::~IScenarioObjectStorage(
        Microsoft::Diagnostics::IScenarioObjectStorage *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IRundownProducer::`vftable';
}
