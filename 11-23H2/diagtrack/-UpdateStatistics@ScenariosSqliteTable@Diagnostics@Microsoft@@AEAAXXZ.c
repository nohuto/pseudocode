/*
 * XREFs of ?UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C6720
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C6650 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18023ABDC (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180019FE4 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18003980C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18003A4C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800C7384 (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1800EB8C8 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAA?A_TAEB_K@Z @ 0x1801609A8 (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAA-A_TAEB_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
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
  _QWORD v16[3]; // [rsp+40h] [rbp-29h] BYREF
  char v17; // [rsp+58h] [rbp-11h]
  __int64 *v18[3]; // [rsp+60h] [rbp-9h] BYREF
  struct sqlite3_stmt *v19; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v20[2]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v21; // [rsp+90h] [rbp+27h]
  unsigned __int64 v22; // [rsp+98h] [rbp+2Fh]
  int v23; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = &qword_180453A98;
  v3 = &qword_180453A98;
  if ( (unsigned __int64)qword_180453AB0 >= 8 )
    v3 = (void *)qword_180453A98;
  v15.m128i_i64[0] = (__int64)v3;
  v15.m128i_i64[1] = qword_180453AA8;
  v4 = (_QWORD *)*((_QWORD *)this + 5);
  v19 = 0LL;
  std::wstring::wstring(v20, &v15);
  v5 = v20;
  if ( v22 >= 8 )
    v5 = (_QWORD *)v20[0];
  v15.m128i_i64[0] = (__int64)v5;
  v15.m128i_i64[1] = v21;
  v6 = sqlite3_prepare_v2(*v4, "SELECT COUNT(*) FROM Scenarios", 30LL, &v19);
  v7 = Microsoft::Diagnostics::VerifySqlCall(v6, (__int128 *)v15.m128i_i8);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v7,
      0);
  v23 = sqlite3_column_count(v19);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v18,
    v19,
    v23);
  v8 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v18, (__int64)v16);
  *((_DWORD *)this + 12) = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>(v8);
  if ( v17 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v16);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v19,
    v9);
  *((_QWORD *)this + 8) = *((_QWORD *)this + 7);
  if ( (unsigned __int64)qword_180453AB0 >= 8 )
    v2 = (void *)qword_180453A98;
  v15.m128i_i64[0] = (__int64)v2;
  v15.m128i_i64[1] = qword_180453AA8;
  v10 = (_QWORD *)*((_QWORD *)this + 5);
  v19 = 0LL;
  std::wstring::wstring(v20, &v15);
  v11 = v20;
  if ( v22 >= 8 )
    v11 = (_QWORD *)v20[0];
  v15.m128i_i64[0] = (__int64)v11;
  v15.m128i_i64[1] = v21;
  v12 = sqlite3_prepare_v2(*v10, "SELECT DISTINCT NamespaceHash FROM Scenarios", 44LL, &v19);
  v13 = Microsoft::Diagnostics::VerifySqlCall(v12, (__int128 *)v15.m128i_i8);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v13,
      0);
  v23 = sqlite3_column_count(v19);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v18,
    v19,
    v23);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v18, (__int64)v16);
  while ( v17 )
  {
    v15.m128i_i64[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>(v16);
    std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>((char *)this + 56, &v15);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v16);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v18, (__int64)v16);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v19,
    v14);
}
