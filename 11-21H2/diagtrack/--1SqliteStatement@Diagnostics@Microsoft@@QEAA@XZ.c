/*
 * XREFs of ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801612B4
 * Callers:
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180093B00 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x1800C1E18 (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x180134BA4 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180134F5C (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801745B8 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@std@@@std@@YAXPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@QEAU10@AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x18022C83C (--$_Destroy_range@V-$allocator@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteState.c)
 *     ??R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBAXXZ @ 0x18022E920 (--R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBAXXZ.c)
 *     _lambda_9eebd1f9befcd700829caae941aed913_::operator() @ 0x18022EA84 (_lambda_9eebd1f9befcd700829caae941aed913_--operator().c)
 *     ??R?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x18022ED54 (--R-$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteStatement@Diagn.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x18022EF00 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802311D0 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B6B8C (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B70B0 (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B75CC (-CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802C064C (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     _lambda_a38aee6970bf951bbee416ac9dbc7627_::operator() @ 0x1802C6F64 (_lambda_a38aee6970bf951bbee416ac9dbc7627_--operator().c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$2 @ 0x18030E815 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioHashesForNamespac_ea_18030E815.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl_::_1_::dtor$8 @ 0x18031052A (_Microsoft--Diagnostics--SqliteTable--DeleteTableDataImpl_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl_::_1_::dtor$12 @ 0x18031053C (_Microsoft--Diagnostics--SqliteTable--DeleteTableDataImpl_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics_::_1_::dtor$3 @ 0x180312622 (_Microsoft--Diagnostics--ScenariosSqliteTable--UpdateStatistics_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SqlConnection::SetMaxPageCount_::_1_::dtor$2 @ 0x180312692 (_Microsoft--Diagnostics--SqlConnection--SetMaxPageCount_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqlConnection::SetMaxPageCount_::_1_::dtor$7 @ 0x1803126B6 (_Microsoft--Diagnostics--SqlConnection--SetMaxPageCount_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheGroupIds_::_1_::dtor$0 @ 0x180313451 (_Microsoft--Diagnostics--EventTranscriptManager--CacheGroupIds_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::SetWalMode_::_1_::dtor$0 @ 0x18031759E (_Microsoft--Diagnostics--SqlConnection--SetWalMode_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$2 @ 0x1803175FC (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$7 @ 0x180317620 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SqlConnection::SqlConnection_::_1_::dtor$4 @ 0x1803176AA (_Microsoft--Diagnostics--SqlConnection--SqlConnection_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$12 @ 0x1803177D6 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$17 @ 0x1803177FA (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$6 @ 0x180319E9A (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$6.c)
 *     __lambda_9618559ecf80852796f9274311ee5db6_::operator()_::_1_::dtor$2 @ 0x180323F7C (__lambda_9618559ecf80852796f9274311ee5db6_--operator()_--_1_--dtor$2.c)
 *     __lambda_a38aee6970bf951bbee416ac9dbc7627_::operator()_::_1_::dtor$0 @ 0x180323F8E (__lambda_a38aee6970bf951bbee416ac9dbc7627_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::Vacuum_::_1_::dtor$7 @ 0x18032402E (_Microsoft--Diagnostics--SqlConnection--Vacuum_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheCategoryIds_::_1_::dtor$2 @ 0x18032B8EF (_Microsoft--Diagnostics--EventTranscriptManager--CacheCategoryIds_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheProducerIds_::_1_::dtor$2 @ 0x18032B9D9 (_Microsoft--Diagnostics--EventTranscriptManager--CacheProducerIds_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$0 @ 0x18032C6E4 (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$4 @ 0x18032C708 (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$7 @ 0x18032C71A (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$7.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(wilp **this)
{
  struct sqlite3_stmt *v2; // rdx

  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 1));
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    this,
    v2);
}
