/*
 * XREFs of ??$_Destroy_range@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801E74B4
 * Callers:
 *     ??1?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801E90EC (--1-$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@UTagDescr.c)
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1801F2C60 (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 *     ??$_Emplace_reallocate@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802B2664 (--$_Emplace_reallocate@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@U.c)
 *     ??$_Uninitialized_move@PEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802B31A4 (--$_Uninitialized_move@PEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 *     _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TagDescription_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TagDescription___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::TagDescription__::_1_::catch$7 @ 0x18032B056 (_std--vector_Microsoft--Diagnostics--EventTranscriptManager--TagDescription_std--allocator_Micro.c)
 * Callees:
 *     ??1?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012CD20 (--1-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@VResult@Filters@.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>::~tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>(v3);
      v3 += 72LL;
    }
    while ( v3 != a2 );
  }
}
