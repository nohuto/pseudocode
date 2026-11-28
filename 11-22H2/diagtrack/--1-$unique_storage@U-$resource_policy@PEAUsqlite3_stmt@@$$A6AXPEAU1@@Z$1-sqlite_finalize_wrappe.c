/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180019FE4
 * Callers:
 *     ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x180019D10 (-GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$.c)
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x180094450 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 *     ?UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C2F10 (-UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180114FFC (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x1801334FC (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180134150 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1801342B4 (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180151790 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite.c)
 * Callees:
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x1800191D4 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
        wilp **a1,
        struct sqlite3_stmt *a2)
{
  wilp *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wilp::sqlite_finalize_wrapper(v2, a2);
}
