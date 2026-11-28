/*
 * XREFs of ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180114FFC
 * Callers:
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180058760 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x1801334FC (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x1801349CC (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180134D18 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180162B14 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@std@@@std@@YAXPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@QEAU10@AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x18023887C (--$_Destroy_range@V-$allocator@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteState.c)
 *     ??R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBA@XZ @ 0x18023A9C8 (--R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBA@XZ.c)
 *     _lambda_9eebd1f9befcd700829caae941aed913_::operator() @ 0x18023ABF4 (_lambda_9eebd1f9befcd700829caae941aed913_--operator().c)
 *     ??R?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x18023ACD4 (--R-$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteStatement@Diagn.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x18023AE60 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18023D338 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802F6360 (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802F6870 (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802F6D80 (-CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18030105C (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     _lambda_a38aee6970bf951bbee416ac9dbc7627_::operator() @ 0x180307AD8 (_lambda_a38aee6970bf951bbee416ac9dbc7627_--operator().c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$2 @ 0x180347BCA (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioHashesForNamespaceHash_--_1_--.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl_::_1_::dtor$8 @ 0x18034ABB9 (_Microsoft--Diagnostics--SqliteTable--DeleteTableDataImpl_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl_::_1_::dtor$12 @ 0x18034ABEF (_Microsoft--Diagnostics--SqliteTable--DeleteTableDataImpl_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheGroupIds_::_1_::dtor$0 @ 0x18034D640 (_Microsoft--Diagnostics--EventTranscriptManager--CacheGroupIds_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::SetWalMode_::_1_::dtor$0 @ 0x18034F3A4 (_Microsoft--Diagnostics--SqlConnection--SetWalMode_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::SetMaxPageCount_::_1_::dtor$2 @ 0x1803525D9 (_Microsoft--Diagnostics--SqlConnection--SetMaxPageCount_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$4 @ 0x1803525EB (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$2 @ 0x180352685 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$7 @ 0x1803526A9 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SqlConnection::SqlConnection_::_1_::dtor$4 @ 0x180352775 (_Microsoft--Diagnostics--SqlConnection--SqlConnection_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$12 @ 0x1803528A1 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$17 @ 0x1803528C5 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$6 @ 0x18035550C (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$9 @ 0x180355530 (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$12 @ 0x180355554 (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$12.c)
 *     __lambda_a38aee6970bf951bbee416ac9dbc7627_::operator()_::_1_::dtor$0 @ 0x1803611CE (__lambda_a38aee6970bf951bbee416ac9dbc7627_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::Vacuum_::_1_::dtor$0 @ 0x1803612EC (_Microsoft--Diagnostics--SqlConnection--Vacuum_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::Vacuum_::_1_::dtor$4 @ 0x180361310 (_Microsoft--Diagnostics--SqlConnection--Vacuum_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SqlConnection::Vacuum_::_1_::dtor$7 @ 0x180361322 (_Microsoft--Diagnostics--SqlConnection--Vacuum_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheCategoryIds_::_1_::dtor$2 @ 0x18036B2FF (_Microsoft--Diagnostics--EventTranscriptManager--CacheCategoryIds_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheProducerIds_::_1_::dtor$2 @ 0x18036B3FB (_Microsoft--Diagnostics--EventTranscriptManager--CacheProducerIds_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$0 @ 0x18036C694 (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$7 @ 0x18036C6A6 (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$7.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(wilp **this)
{
  struct sqlite3_stmt *v2; // rdx

  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 1));
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    this,
    v2);
}
