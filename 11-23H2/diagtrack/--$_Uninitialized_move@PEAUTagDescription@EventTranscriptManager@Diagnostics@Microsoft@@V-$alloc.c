/*
 * XREFs of ??$_Uninitialized_move@PEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802F13F4
 * Callers:
 *     ??$_Emplace_reallocate@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802F07E0 (--$_Emplace_reallocate@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@U.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F2E28 (--$_Destroy_range@V-$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@st.c)
 *     ??$construct@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@1@QEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1802F1B00 (--$construct@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@-$_Default_all.c)
 */

__int64 __fastcall std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::TagDescription *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>::construct<Microsoft::Diagnostics::EventTranscriptManager::TagDescription,Microsoft::Diagnostics::EventTranscriptManager::TagDescription>(
        a1,
        a3,
        v4);
      a3 += 72LL;
      v4 = v5 + 72;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(a3, a3);
  return a3;
}
