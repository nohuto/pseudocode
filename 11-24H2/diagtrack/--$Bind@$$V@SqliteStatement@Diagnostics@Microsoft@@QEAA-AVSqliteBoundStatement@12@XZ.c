/*
 * XREFs of ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180123800
 * Callers:
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180017AF0 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 *     ?BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003B234 (-BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180123590 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x180168C10 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18017201C (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x1801766BC (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18018A1B0 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180194F4C (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180196278 (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator() @ 0x1802807F4 (_Microsoft--Diagnostics--ScenariosSqliteTable--Initialize_--_2_--_lambda_1_--operator().c)
 *     ??R_lambda_1_@?7??Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@QEBA@XZ @ 0x1802809FC (--R_lambda_1_@-7--Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@QEBA@XZ.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180280CF0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802836B8 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030238C (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030289C (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180302DBC (-CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030354C (-DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180304D88 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAV?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180305720 (-FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$ba.c)
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAUGeneralEtmStats@123@@Z @ 0x180305C40 (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180306868 (-FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UProducerDe.c)
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NPEAKPEA_J6@Z @ 0x180307940 (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030C244 (-RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18030C908 (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_2_::_lambda_1_::operator() @ 0x180313FA8 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_2_--_lambda_1_--operator().c)
 *     ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x1803140E4 (-ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180314344 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 *     ?DropIndicesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180314548 (-DropIndicesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV-$vector@USchemaReadResult@Di.c)
 *     ?DropTablesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180314864 (-DropTablesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV-$vector@USchemaReadResult@Dia.c)
 *     ?DropTriggersFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180314A58 (-DropTriggersFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV-$vector@USchemaReadResult@D.c)
 *     ?DropViewsFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180314B8C (-DropViewsFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV-$vector@USchemaReadResult@Diag.c)
 *     ?GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@000@Z @ 0x180314CC0 (-GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV-$vector@USchemaReadResult@Diagnost.c)
 * Callees:
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18005A704 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 */

std::_Ref_count_base **__fastcall Microsoft::Diagnostics::SqliteStatement::Bind<>(
        __int64 a1,
        std::_Ref_count_base **a2)
{
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    a2,
    *(struct sqlite3_stmt **)a1,
    *(_DWORD *)(a1 + 40));
  return a2;
}
