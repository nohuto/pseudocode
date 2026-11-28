/*
 * XREFs of ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802DBEDC
 * Callers:
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x1801FB640 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAU.c)
 *     ?FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION@@PEAK@Z @ 0x1801FBF90 (-FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGN.c)
 *     ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x1801FC380 (-FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1801FC730 (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801FCCE0 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 *     ?FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAX_JPEAPEB_W@Z @ 0x1801FDEF0 (-FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAX_JPEAPEB_W@Z.c)
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x1801FE0C0 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 *     ?GetContextProperty@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEA_W@Z @ 0x180200430 (-GetContextProperty@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEA_W@Z.c)
 *     ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x180203740 (-QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_C.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016B608 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(wchar_t **a1, const wchar_t *a2)
{
  __int64 v2; // rax
  size_t v5; // rdi
  wchar_t *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  v5 = 2 * v2 + 2;
  v6 = (wchar_t *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  *a1 = v6;
  if ( v6 )
  {
    memcpy_0(v6, a2, v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x257,
      (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
