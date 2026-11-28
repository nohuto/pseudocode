/*
 * XREFs of ?get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800DE660
 * Callers:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1800CE9CC (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800D9778 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     atexit @ 0x18006B570 (atexit.c)
 *     _Init_thread_footer @ 0x1800B4288 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B42F4 (_Init_thread_header.c)
 */

__int128 *__fastcall tip2::details::TipRegistryAggregateResultsStorage::get_reports(
        tip2::details::TipRegistryAggregateResultsStorage *this)
{
  if ( *((_QWORD *)this + 1) )
    return (__int128 *)((char *)this + 16);
  if ( __TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA);
    if ( __TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA == -1 )
    {
      qword_1803795C8 = 0LL;
      `tip2::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::empty = 0LL;
      atexit(`tip2::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::`dynamic atexit destructor for 'empty'');
      Init_thread_footer(&__TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA);
    }
  }
  return &`tip2::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::empty;
}
