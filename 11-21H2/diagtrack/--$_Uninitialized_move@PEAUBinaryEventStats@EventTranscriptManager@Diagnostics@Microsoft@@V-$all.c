/*
 * XREFs of ??$_Uninitialized_move@PEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802B3068
 * Callers:
 *     ??$_Emplace_reallocate@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802B21B4 (--$_Emplace_reallocate@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector.c)
 *     ?_Reallocate_exactly@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1802C14BC (-_Reallocate_exactly@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801E747C (--$_Destroy_range@V-$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 *     ??$construct@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@1@QEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1802B3920 (--$construct@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@-$_Default_a.c)
 */

Microsoft::Diagnostics::ScenarioDef::EscalationProperties *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>::construct<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats,Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
        a1,
        a3,
        v4);
      a3 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)a3 + 80);
      v4 = v5 + 80;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(a3, a3);
  return a3;
}
