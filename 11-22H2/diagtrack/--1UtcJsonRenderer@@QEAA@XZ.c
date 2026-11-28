/*
 * XREFs of ??1UtcJsonRenderer@@QEAA@XZ @ 0x1800E1F20
 * Callers:
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802A339C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ParseAggregatedEventJsonDataInTLD_::_1_::dtor$2 @ 0x18034ADAC (_Microsoft--Diagnostics--TriggerAggregator--ParseAggregatedEventJsonDataInTLD_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$7 @ 0x18034B344 (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$11 @ 0x18034ECF8 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger_::_1_::dtor$1 @ 0x1803532E3 (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_1_::dtor$3 @ 0x18035635E (_Microsoft--Diagnostics--AsimovEventSerializer--PersistTriggerForAsimov_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentManager::SendEscalationRequestMessageToAgent_::_1_::dtor$2 @ 0x180356FC3 (_Microsoft--Diagnostics--AgentManager--SendEscalationRequestMessageToAgent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent_::_1_::dtor$1 @ 0x18035CC9B (_Microsoft--Diagnostics--AgentManager--SendTriggerSettingsToAgent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedDTraceRequestsToAgent_::_1_::dtor$0 @ 0x18035CCAD (_Microsoft--Diagnostics--AgentManager--SendUpdatedDTraceRequestsToAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$2 @ 0x18035CCD1 (_Microsoft--Diagnostics--AgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventData_::_1_::dtor$1 @ 0x180366718 (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$2 @ 0x180366784 (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_ea_180366784.c)
 *     _UtcJsonEtwReader::OnVisitAggregateValueStruct_::_1_::dtor$1 @ 0x180367479 (_UtcJsonEtwReader--OnVisitAggregateValueStruct_--_1_--dtor$1.c)
 *     _UtcJsonEtwReader::OnVisitDifferentialPrivacyValueStruct_::_1_::dtor$2 @ 0x18036748B (_UtcJsonEtwReader--OnVisitDifferentialPrivacyValueStruct_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$4 @ 0x1803679B5 (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_ea_1803679B5.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonRenderer::~UtcJsonRenderer(UtcJsonRenderer *this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
