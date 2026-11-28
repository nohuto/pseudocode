/*
 * XREFs of ??1JsonBuilder@@QEAA@XZ @ 0x1800CAE14
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CA420 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180113A6C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180159ACC (--1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18023FD88 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UAgentEscalationR.c)
 *     _lambda_dbe40b640d80aee26b47eb1ab756e5ed_::operator() @ 0x1802404D0 (_lambda_dbe40b640d80aee26b47eb1ab756e5ed_--operator().c)
 *     _Microsoft::Diagnostics::TriggerAggregator::WriteAggregateDataToDisk_::_1_::dtor$0 @ 0x180348C92 (_Microsoft--Diagnostics--TriggerAggregator--WriteAggregateDataToDisk_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql_::_1_::dtor$83 @ 0x180348D30 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetSerializedScenarioObjectFromSql_--_1_--dtor$83.c)
 *     _JsonBuilder::JsonBuilder_::_1_::dtor$0 @ 0x180348D62 (_JsonBuilder--JsonBuilder_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_1_::dtor$0 @ 0x18034CF78 (_Microsoft--Diagnostics--TriggerAggregator--WriteTriggerToDisk_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$0 @ 0x18034CF8A (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$4 @ 0x18034D694 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor$3 @ 0x18034F7F2 (_Microsoft--Diagnostics--RemoteAggregatorManager--InputEvent_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk_::_1_::dtor$9 @ 0x180352976 (_Microsoft--Diagnostics--TriggerAggregator--ReadTriggerFromDisk_--_1_--dtor$9.c)
 *     __lambda_6794b0b183bc3dad03507fa69b2e7986_::operator()_::_1_::dtor$4 @ 0x180352988 (__lambda_6794b0b183bc3dad03507fa69b2e7986_--operator()_--_1_--dtor$4.c)
 *     __lambda_6794b0b183bc3dad03507fa69b2e7986_::operator()_::_1_::dtor$10 @ 0x18035299A (__lambda_6794b0b183bc3dad03507fa69b2e7986_--operator()_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$5 @ 0x180352A70 (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_1_::dtor$2 @ 0x18035634C (_Microsoft--Diagnostics--AsimovEventSerializer--PersistTriggerForAsimov_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString_::_1_::dtor$5 @ 0x18035BC09 (_Microsoft--Diagnostics--Utils--Json--CreateJsonBuilderFromBufferOrString_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventData_::_1_::dtor$0 @ 0x18035BCC6 (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendActiveTracesToAgents_::_1_::dtor$0 @ 0x18035BDE6 (_Microsoft--Diagnostics--AgentManager--SendActiveTracesToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventDataInTLD_::_1_::dtor$0 @ 0x18035CCBF (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventDataInTLD_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk_::_1_::dtor$5 @ 0x18035E4C1 (_Microsoft--Diagnostics--TriggerAggregator--ReadTriggerFromDisk_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TraceLoggingDynamicRelogger::RelogEvent_::_1_::dtor$6 @ 0x18035ECD7 (_Microsoft--Diagnostics--TraceLoggingDynamicRelogger--RelogEvent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::DTraceManager::CreateAgentMessage_::_1_::dtor$1 @ 0x180360D7B (_Microsoft--Diagnostics--DTraceManager--CreateAgentMessage_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst_::_1_::dtor$2 @ 0x180364B41 (_Microsoft--Diagnostics--ITriggerInst--CopyTriggerInst_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$1 @ 0x18036650C (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$7 @ 0x180366554 (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventPartC_::_1_::dtor$2 @ 0x18036673C (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventPartC_--_1_--dtor$2.c)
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
