/*
 * XREFs of ?allocate@?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEAAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@_K@Z @ 0x180302364
 * Callers:
 *     ??$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802F1D5C (--$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector.c)
 *     ?_Reallocate_exactly@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1803020C8 (-_Reallocate_exactly@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::allocate(
        __int64 a1,
        unsigned __int64 a2)
{
  if ( a2 > 0xF0F0F0F0F0F0F0LL )
    std::_Throw_bad_array_new_length();
  return std::_Allocate<16,std::_Default_allocate_traits,0>(272 * a2);
}
