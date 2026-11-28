/*
 * XREFs of ??$_Destroy_range@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x180175620
 * Callers:
 *     ?_Tidy@?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180176034 (-_Tidy@-$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@.c)
 *     ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x1801F28B0 (-FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 *     ??$_Emplace_reallocate@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802B24B0 (--$_Emplace_reallocate@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vec.c)
 *     ??$_Uninitialized_move@PEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802B3128 (--$_Uninitialized_move@PEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$.c)
 *     _std::vector_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription__::_1_::catch$4 @ 0x18032B014 (_std--vector_Microsoft--Diagnostics--EventTranscriptManager--ProducerDescription_std--allocator_.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v3 + 8));
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
}
