/*
 * XREFs of ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@@Z @ 0x18005FE34
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800330B4 (-SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ??1TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x18005FE84 (--1TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ.c)
 *     ??0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x18005FEC0 (--0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ.c)
 *     ?save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ @ 0x18005FFE4 (-save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ.c)
 *     ?MergeCachedResults@details@tip@@YAXAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@4@@Z @ 0x18006107C (-MergeCachedResults@details@tip@@YAXAEAV-$vector@UAggregateReport@details@tip@@U-$allocator@UAgg.c)
 *     atexit @ 0x18006FC90 (atexit.c)
 *     _Init_thread_footer @ 0x1800B9458 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B94C4 (_Init_thread_header.c)
 */

void __fastcall tip::details::SaveLatestAggregateResults<tip::details::TipRegistryAggregateResultsStorage>(__int64 a1)
{
  __int128 *v2; // rcx
  _BYTE v3[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+28h] [rbp-30h]
  char v5; // [rsp+30h] [rbp-28h] BYREF

  tip::details::TipRegistryAggregateResultsStorage::TipRegistryAggregateResultsStorage((tip::details::TipRegistryAggregateResultsStorage *)v3);
  if ( v4 )
  {
    v2 = (__int128 *)&v5;
  }
  else
  {
    if ( __TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip__QEAAAEAV__vector_UAggregateReport_details_tip__U__allocator_UAggregateReport_details_tip___details_abi_3__std__XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
    {
      Init_thread_header(&__TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip__QEAAAEAV__vector_UAggregateReport_details_tip__U__allocator_UAggregateReport_details_tip___details_abi_3__std__XZ_4HA);
      if ( __TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip__QEAAAEAV__vector_UAggregateReport_details_tip__U__allocator_UAggregateReport_details_tip___details_abi_3__std__XZ_4HA == -1 )
      {
        qword_18033AF78 = 0LL;
        `tip::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::empty = 0LL;
        atexit(`tip::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::`dynamic atexit destructor for 'empty'');
        Init_thread_footer(&__TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip__QEAAAEAV__vector_UAggregateReport_details_tip__U__allocator_UAggregateReport_details_tip___details_abi_3__std__XZ_4HA);
      }
    }
    v2 = &`tip::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::empty;
  }
  tip::details::MergeCachedResults(v2, a1);
  tip::details::TipRegistryAggregateResultsStorage::save((tip::details::TipRegistryAggregateResultsStorage *)v3);
  tip::details::TipRegistryAggregateResultsStorage::~TipRegistryAggregateResultsStorage((tip::details::TipRegistryAggregateResultsStorage *)v3);
}
