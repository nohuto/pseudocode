/*
 * XREFs of ??1JsonBuilder@@QEAA@XZ @ 0x18012FC78
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F23C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DD308 (--1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DF278 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1802349FC (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UAgentEscalationR.c)
 *     _lambda_dbe40b640d80aee26b47eb1ab756e5ed_::operator() @ 0x180235244 (_lambda_dbe40b640d80aee26b47eb1ab756e5ed_--operator().c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeTopLevelScenarioDefFromSql_::_1_::dtor$3 @ 0x18030C23B (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeTopLevelScenarioDefFromSql_--_1_--dtor.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql_::_1_::dtor$83 @ 0x18030C2D7 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetSerializedScenarioObjectFromSql_--_1_--dtor$83.c)
 *     _JsonBuilder::JsonBuilder_::_1_::dtor$0 @ 0x18030C336 (_JsonBuilder--JsonBuilder_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$17 @ 0x18031054E (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::SerializeTopLevelScenarioDefToSql_::_1_::dtor$1 @ 0x18031266E (_Microsoft--Diagnostics--ScenariosSqliteTable--SerializeTopLevelScenarioDefToSql_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$4 @ 0x1803134A5 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$0 @ 0x180317086 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$0.c)
 *     __lambda_6794b0b183bc3dad03507fa69b2e7986_::operator()_::_1_::dtor$3 @ 0x180317E56 (__lambda_6794b0b183bc3dad03507fa69b2e7986_--operator()_--_1_--dtor$3.c)
 *     __lambda_6794b0b183bc3dad03507fa69b2e7986_::operator()_::_1_::dtor$4 @ 0x180317E68 (__lambda_6794b0b183bc3dad03507fa69b2e7986_--operator()_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetSerializedScenarioObjectByHash_::_1_::dtor$5 @ 0x180317E7A (_Microsoft--Diagnostics--ScenarioObjectCache--GetSerializedScenarioObjectByHash_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$5 @ 0x180318D64 (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString_::_1_::dtor$5 @ 0x18031F09B (_Microsoft--Diagnostics--Utils--Json--CreateJsonBuilderFromBufferOrString_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentManager::SendActiveTracesToAgents_::_1_::dtor$0 @ 0x18031F266 (_Microsoft--Diagnostics--AgentManager--SendActiveTracesToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor$3 @ 0x18031FBEF (_Microsoft--Diagnostics--RemoteAggregatorManager--InputEvent_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DTraceManager::BroadcastDScriptRequestsToAgents_::_1_::dtor$0 @ 0x180320004 (_Microsoft--Diagnostics--DTraceManager--BroadcastDScriptRequestsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_1_::dtor$8 @ 0x180321879 (_Microsoft--Diagnostics--AgentUtcApiManager--SnapHostMiniTrace_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::TraceLoggingDynamicRelogger::RelogEvent_::_1_::dtor$6 @ 0x180321E4A (_Microsoft--Diagnostics--TraceLoggingDynamicRelogger--RelogEvent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::DTraceManager::CreateAgentMessage_::_1_::dtor$1 @ 0x180323B54 (_Microsoft--Diagnostics--DTraceManager--CreateAgentMessage_--_1_--dtor$1.c)
 *     __lambda_dbe40b640d80aee26b47eb1ab756e5ed_::operator()_::_1_::dtor$0 @ 0x180324236 (__lambda_dbe40b640d80aee26b47eb1ab756e5ed_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::~JsonBuilder(void **this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = *this;
  if ( *this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
