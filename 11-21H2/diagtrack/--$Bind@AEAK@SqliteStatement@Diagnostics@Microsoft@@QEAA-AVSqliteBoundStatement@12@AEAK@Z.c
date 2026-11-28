/*
 * XREFs of ??$Bind@AEAK@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAK@Z @ 0x1800947EC
 * Callers:
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x1802B8B58 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 *     ?FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV?$vector@JV?$allocator@J@std@@@std@@0@Z @ 0x1802B9BC4 (-FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV-$vector@JV.c)
 * Callees:
 *     ??$BindImpl@AEAK$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAK@Z @ 0x180094828 (--$BindImpl@AEAK$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAK@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180095F7C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 */

Microsoft::Diagnostics::SqliteBoundStatement *__fastcall Microsoft::Diagnostics::SqliteStatement::Bind<unsigned long &>(
        __int64 a1,
        Microsoft::Diagnostics::SqliteBoundStatement *a2)
{
  Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned long &,>(a1, 0LL);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    a2,
    *(struct sqlite3_stmt **)a1,
    *(_DWORD *)(a1 + 40));
  return a2;
}
