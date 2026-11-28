/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription__::_1_::catch$4 @ 0x18036A7E9
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x180163CF4 (--$_Destroy_range@V-$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), 40LL * *(_QWORD *)(a2 + 120));
  throw;
}
