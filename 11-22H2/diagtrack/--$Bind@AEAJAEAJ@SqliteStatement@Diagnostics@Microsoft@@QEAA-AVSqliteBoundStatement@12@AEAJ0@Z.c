/*
 * XREFs of ??$Bind@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAJ0@Z @ 0x1802F04B0
 * Callers:
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802FB14C (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     ?IncrementUploadFailCount@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x180306160 (-IncrementUploadFailCount@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 * Callees:
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18003980C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ??$BindImpl@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAJ0@Z @ 0x1802F0530 (--$BindImpl@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAJ0@Z.c)
 */

Microsoft::Diagnostics::SqliteBoundStatement *__fastcall Microsoft::Diagnostics::SqliteStatement::Bind<long &,long &>(
        int *a1,
        Microsoft::Diagnostics::SqliteBoundStatement *a2)
{
  Microsoft::Diagnostics::SqliteStatement::BindImpl<long &,long &>((Microsoft::Diagnostics::SqliteStatement *)a1);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(a2, *(struct sqlite3_stmt **)a1, a1[10]);
  return a2;
}
