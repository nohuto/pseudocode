/*
 * XREFs of ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1801347E4
 * Callers:
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180134688 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801745B8 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180032B40 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18006F7D4 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18006FBA0 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006FF10 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180071110 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180095F7C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize(
        Microsoft::Diagnostics::SqlConnection *this,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  char *v8; // rbx
  __int64 v9; // rcx
  char *v10; // rax
  char **v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rsi
  _QWORD *v14; // rax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  char **v19; // rbx
  _QWORD *v20; // rax
  int v21; // eax
  int v22; // eax
  struct sqlite3_stmt *v23; // rdx
  struct sqlite3_stmt *v24; // rdx
  __m128i v25[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v26[32]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v27[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[8]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v29[232]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v30[2]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v31[8]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v32[232]; // [rsp+188h] [rbp+88h] BYREF
  char *v33[3]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int64 v34; // [rsp+288h] [rbp+188h]
  struct sqlite3_stmt *v35; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v36[4]; // [rsp+298h] [rbp+198h] BYREF
  unsigned int v37; // [rsp+2B8h] [rbp+1B8h]
  struct sqlite3_stmt *v38; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD v39[4]; // [rsp+2C8h] [rbp+1C8h] BYREF
  unsigned int v40; // [rsp+2E8h] [rbp+1E8h]
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v30);
  v6 = std::operator<<<std::char_traits<char>>((__int64)v31, (__int64)"PRAGMA journal_size_limit = ");
  v7 = std::ostream::operator<<(v6, a2);
  std::operator<<<std::char_traits<char>>(v7, (__int64)";");
  v8 = (char *)this + 40;
  v9 = *((_QWORD *)this + 7);
  v10 = (char *)this + 40;
  if ( *((_QWORD *)this + 8) >= 8uLL )
    v10 = *(char **)v8;
  v25[0].m128i_i64[0] = (__int64)v10;
  v25[0].m128i_i64[1] = v9;
  std::stringbuf::str((__int64)v32, v33);
  v11 = v33;
  if ( v34 >= 0x10 )
    v11 = (char **)v33[0];
  v12 = -1LL;
  v13 = -1LL;
  do
    ++v13;
  while ( *((_BYTE *)v11 + v13) );
  v38 = 0LL;
  std::wstring::wstring(v39, v25);
  v14 = v39;
  if ( v39[3] >= 8uLL )
    v14 = (_QWORD *)v39[0];
  v25[0].m128i_i64[0] = (__int64)v14;
  v25[0].m128i_i64[1] = v39[2];
  v15 = sqlite3_prepare_v2(*(_QWORD *)this, v11, (unsigned int)v13, &v38);
  v16 = Microsoft::Diagnostics::VerifySqlCall(v15, (__int128 *)v25[0].m128i_i8);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v16,
      0);
  v40 = sqlite3_column_count(v38);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v33);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v25,
    v38,
    v40);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64 **)v25, (__int64)v26);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v26);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v25);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v27);
  v17 = std::operator<<<std::char_traits<char>>((__int64)v28, (__int64)"PRAGMA wal_autocheckpoint = ");
  std::ostream::operator<<(v17, a3);
  v18 = *((_QWORD *)this + 7);
  if ( *((_QWORD *)this + 8) >= 8uLL )
    v8 = *(char **)v8;
  v25[0].m128i_i64[0] = (__int64)v8;
  v25[0].m128i_i64[1] = v18;
  std::stringbuf::str((__int64)v29, v33);
  v19 = v33;
  if ( v34 >= 0x10 )
    v19 = (char **)v33[0];
  do
    ++v12;
  while ( *((_BYTE *)v19 + v12) );
  v35 = 0LL;
  std::wstring::wstring(v36, v25);
  v20 = v36;
  if ( v36[3] >= 8uLL )
    v20 = (_QWORD *)v36[0];
  v25[0].m128i_i64[0] = (__int64)v20;
  v25[0].m128i_i64[1] = v36[2];
  v21 = sqlite3_prepare_v2(*(_QWORD *)this, v19, (unsigned int)v12, &v35);
  v22 = Microsoft::Diagnostics::VerifySqlCall(v21, (__int128 *)v25[0].m128i_i8);
  if ( v22 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v22,
      0);
  v37 = sqlite3_column_count(v35);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v33);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v25,
    v35,
    v37);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64 **)v25, (__int64)v26);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v26);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v25);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v35,
    v23);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(v27);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v38,
    v24);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(v30);
}
