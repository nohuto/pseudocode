/*
 * XREFs of ??$?4U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802EF104
 * Callers:
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@@Z @ 0x1802FBCD4 (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x1802FC858 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FD69C (-PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FDE10 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x180305F88 (-PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x1801318E4 (-reset@-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@D.c)
 */

__int64 *__fastcall std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rdx

  if ( a1 != a2 )
  {
    v4 = *a2;
    *a2 = 0LL;
    std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset(a1, v4);
  }
  return a1;
}
