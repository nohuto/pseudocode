/*
 * XREFs of ??1JsonBuilder@@QEAA@XZ @ 0x1800CE294
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CD8A0 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180113FEC (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015941C (--1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18023EC08 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UAgentEscalationR.c)
 *     _lambda_dbe40b640d80aee26b47eb1ab756e5ed_::operator() @ 0x18023F350 (_lambda_dbe40b640d80aee26b47eb1ab756e5ed_--operator().c)
 *     _Microsoft::Diagnostics::TriggerAggregator::WriteAggregateDataToDisk_::_1_::dtor$0 @ 0x180346FC2 (_Microsoft--Diagnostics--TriggerAggregator--WriteAggregateDataToDisk_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql_::_1_::dtor$83 @ 0x180347060 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetSerializedScenarioObjectFromSql_--_1_--dtor$83.c)
 *     _JsonBuilder::JsonBuilder_::_1_::dtor$0 @ 0x180347092 (_JsonBuilder--JsonBuilder_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_1_::dtor$0 @ 0x18034AA46 (_Microsoft--Diagnostics--TriggerAggregator--WriteTriggerToDisk_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$0 @ 0x18034AA58 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$4 @ 0x18034B1F1 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor$3 @ 0x18034DE16 (_Microsoft--Diagnostics--RemoteAggregatorManager--InputEvent_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk_::_1_::dtor$9 @ 0x180350D01 (_Microsoft--Diagnostics--TriggerAggregator--ReadTriggerFromDisk_--_1_--dtor$9.c)
 *     __lambda_6794b0b183bc3dad03507fa69b2e7986_::operator()_::_1_::dtor$4 @ 0x180350D13 (__lambda_6794b0b183bc3dad03507fa69b2e7986_--operator()_--_1_--dtor$4.c)
 *     __lambda_6794b0b183bc3dad03507fa69b2e7986_::operator()_::_1_::dtor$10 @ 0x180350D25 (__lambda_6794b0b183bc3dad03507fa69b2e7986_--operator()_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$5 @ 0x180350DFB (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_1_::dtor$2 @ 0x18035469D (_Microsoft--Diagnostics--AsimovEventSerializer--PersistTriggerForAsimov_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString_::_1_::dtor$5 @ 0x180359F53 (_Microsoft--Diagnostics--Utils--Json--CreateJsonBuilderFromBufferOrString_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventData_::_1_::dtor$0 @ 0x18035A010 (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendActiveTracesToAgents_::_1_::dtor$0 @ 0x18035A130 (_Microsoft--Diagnostics--AgentManager--SendActiveTracesToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventDataInTLD_::_1_::dtor$0 @ 0x18035AFFD (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventDataInTLD_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk_::_1_::dtor$5 @ 0x18035C7FF (_Microsoft--Diagnostics--TriggerAggregator--ReadTriggerFromDisk_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TraceLoggingDynamicRelogger::RelogEvent_::_1_::dtor$6 @ 0x18035D015 (_Microsoft--Diagnostics--TraceLoggingDynamicRelogger--RelogEvent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::DTraceManager::CreateAgentMessage_::_1_::dtor$1 @ 0x18035F0B9 (_Microsoft--Diagnostics--DTraceManager--CreateAgentMessage_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst_::_1_::dtor$2 @ 0x180362E7F (_Microsoft--Diagnostics--ITriggerInst--CopyTriggerInst_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$1 @ 0x18036484A (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$7 @ 0x180364892 (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventPartC_::_1_::dtor$2 @ 0x180364A7A (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventPartC_--_1_--dtor$2.c)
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
