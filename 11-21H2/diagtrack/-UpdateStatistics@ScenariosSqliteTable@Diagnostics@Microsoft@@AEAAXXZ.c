/*
 * XREFs of ?UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C0A20
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C0950 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18022FDE8 (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180032B40 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18006F7D4 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180095F7C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800C1C48 (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180136074 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x18013C0B8 (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics(
        Microsoft::Diagnostics::ScenariosSqliteTable *this)
{
  void *v2; // r14
  void *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  struct sqlite3_stmt *v9; // rdx
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  int v12; // eax
  int v13; // eax
  struct sqlite3_stmt *v14; // rdx
  __m128i v15; // [rsp+30h] [rbp-39h] BYREF
  __int64 *v16[3]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v17[32]; // [rsp+58h] [rbp-11h] BYREF
  struct sqlite3_stmt *v18; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v19[2]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v20; // [rsp+90h] [rbp+27h]
  unsigned __int64 v21; // [rsp+98h] [rbp+2Fh]
  int v22; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = &qword_1804027B8;
  v3 = &qword_1804027B8;
  if ( (unsigned __int64)qword_1804027D0 >= 8 )
    v3 = (void *)qword_1804027B8;
  v15.m128i_i64[0] = (__int64)v3;
  v15.m128i_i64[1] = qword_1804027C8;
  v4 = (_QWORD *)*((_QWORD *)this + 5);
  v18 = 0LL;
  std::wstring::wstring(v19, &v15);
  v5 = v19;
  if ( v21 >= 8 )
    v5 = (_QWORD *)v19[0];
  v15.m128i_i64[0] = (__int64)v5;
  v15.m128i_i64[1] = v20;
  v6 = sqlite3_prepare_v2(*v4, "SELECT COUNT(*) FROM Scenarios", 30LL, &v18);
  v7 = Microsoft::Diagnostics::VerifySqlCall(v6, (__int128 *)v15.m128i_i8);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v7,
      0);
  v22 = sqlite3_column_count(v18);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v16,
    v18,
    v22);
  v8 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v16, (__int64)v17);
  *((_DWORD *)this + 12) = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>(v8);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v17);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v18,
    v9);
  *((_QWORD *)this + 8) = *((_QWORD *)this + 7);
  if ( (unsigned __int64)qword_1804027D0 >= 8 )
    v2 = (void *)qword_1804027B8;
  v15.m128i_i64[0] = (__int64)v2;
  v15.m128i_i64[1] = qword_1804027C8;
  v10 = (_QWORD *)*((_QWORD *)this + 5);
  v18 = 0LL;
  std::wstring::wstring(v19, &v15);
  v11 = v19;
  if ( v21 >= 8 )
    v11 = (_QWORD *)v19[0];
  v15.m128i_i64[0] = (__int64)v11;
  v15.m128i_i64[1] = v20;
  v12 = sqlite3_prepare_v2(*v10, "SELECT DISTINCT NamespaceHash FROM Scenarios", 44LL, &v18);
  v13 = Microsoft::Diagnostics::VerifySqlCall(v12, (__int128 *)v15.m128i_i8);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v13,
      0);
  v22 = sqlite3_column_count(v18);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v16,
    v18,
    v22);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v16, (__int64)v17);
  while ( v17[24] )
  {
    v15.m128i_i64[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>(v17);
    std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>((char *)this + 56, &v15);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v17);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v16, (__int64)v17);
  }
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v17);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v18,
    v14);
}
