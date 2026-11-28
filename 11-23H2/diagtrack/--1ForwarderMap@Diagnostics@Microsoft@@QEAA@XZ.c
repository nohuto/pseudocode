/*
 * XREFs of ??1ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DB548
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$3 @ 0x180352611 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$4 @ 0x180352623 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$10 @ 0x18035267D (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$7 @ 0x180359BCC (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup::ControlGroup_::_1_::dtor$1 @ 0x18035A79B (_Microsoft--Diagnostics--RemoteAggregatorManager--ControlGroup--ControlGroup_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$26 @ 0x18035AA24 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$27 @ 0x18035AA3D (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$29 @ 0x18035AA6F (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$29.c)
 *     __lambda_54152d47779046edd0ee15bf31f04db5_::operator()_::_1_::dtor$2 @ 0x18035AAB3 (__lambda_54152d47779046edd0ee15bf31f04db5_--operator()_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupUpdate_::_1_::dtor$2 @ 0x18035AAF1 (_Microsoft--Diagnostics--RemoteAggregatorManager--ControlGroupUpdate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Exporter::GetEtwForwarders_::_1_::dtor$2 @ 0x18035AB15 (_Microsoft--Diagnostics--Exporter--GetEtwForwarders_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ForwarderMap::DeepCopy_::_1_::dtor$0 @ 0x18035AB27 (_Microsoft--Diagnostics--ForwarderMap--DeepCopy_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$19 @ 0x18035E327 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$20 @ 0x18035E340 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$21 @ 0x18035E359 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::ExporterManager::GetEtwForwarders_::_1_::dtor$0 @ 0x180363DB3 (_Microsoft--Diagnostics--ExporterManager--GetEtwForwarders_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::GetEtwForwarders_::_1_::dtor$1 @ 0x18036420E (_Microsoft--Diagnostics--AggregatedEventManager--GetEtwForwarders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$14 @ 0x1803650AA (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession_::_1_::dtor$1 @ 0x180365383 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateEtwSession_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ForwarderMap::~ForwarderMap(char **this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
    this,
    (__int64)this);
}
