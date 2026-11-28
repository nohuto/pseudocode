/*
 * XREFs of ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180133B84
 * Callers:
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180133A20 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180162434 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18001925C (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800193D0 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180019FE4 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18001A004 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18003980C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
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
  char *v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // r14
  _QWORD *v15; // rax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rbx
  _QWORD *v22; // rax
  int v23; // eax
  int v24; // eax
  struct sqlite3_stmt *v25; // rdx
  struct sqlite3_stmt *v26; // rdx
  __m128i v27[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v28[3]; // [rsp+58h] [rbp-A8h] BYREF
  char v29; // [rsp+70h] [rbp-90h]
  _BYTE v30[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v31[240]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v32[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v33[240]; // [rsp+190h] [rbp+90h] BYREF
  struct sqlite3_stmt *v34; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v35[4]; // [rsp+288h] [rbp+188h] BYREF
  unsigned int v36; // [rsp+2A8h] [rbp+1A8h]
  struct sqlite3_stmt *v37; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v38[4]; // [rsp+2B8h] [rbp+1B8h] BYREF
  unsigned int v39; // [rsp+2D8h] [rbp+1D8h]
  char *v40[4]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v32);
  v6 = std::operator<<<std::char_traits<char>>((__int64)v33, (__int64)"PRAGMA journal_size_limit = ");
  v7 = std::ostream::operator<<(v6, a2);
  std::operator<<<std::char_traits<char>>(v7, (__int64)";");
  v8 = (char *)this + 40;
  v9 = (char *)this + 40;
  if ( *((_QWORD *)this + 8) >= 8uLL )
    v9 = *(char **)v8;
  v10 = *((_QWORD *)this + 7);
  v27[0].m128i_i64[0] = (__int64)v9;
  v27[0].m128i_i64[1] = v10;
  v11 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str((__int64)v32, v40);
  v12 = v11;
  if ( v11[3] >= 0x10uLL )
    v12 = (_QWORD *)*v11;
  v13 = -1LL;
  v14 = -1LL;
  do
    ++v14;
  while ( *((_BYTE *)v12 + v14) );
  v37 = 0LL;
  std::wstring::wstring(v38, v27);
  v15 = v38;
  if ( v38[3] >= 8uLL )
    v15 = (_QWORD *)v38[0];
  v27[0].m128i_i64[0] = (__int64)v15;
  v27[0].m128i_i64[1] = v38[2];
  v16 = sqlite3_prepare_v2(*(_QWORD *)this, v12, (unsigned int)v14, &v37);
  v17 = Microsoft::Diagnostics::VerifySqlCall(v16, (__int128 *)v27[0].m128i_i8);
  if ( v17 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v17,
      0);
  v39 = sqlite3_column_count(v37);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v40);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v27,
    v37,
    v39);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64 **)v27, (__int64)v28);
  if ( v29 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v28);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v27);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v30);
  v18 = std::operator<<<std::char_traits<char>>((__int64)v31, (__int64)"PRAGMA wal_autocheckpoint = ");
  std::ostream::operator<<(v18, a3);
  if ( *((_QWORD *)this + 8) >= 8uLL )
    v8 = *(char **)v8;
  v19 = *((_QWORD *)this + 7);
  v27[0].m128i_i64[0] = (__int64)v8;
  v27[0].m128i_i64[1] = v19;
  v20 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str((__int64)v30, v40);
  v21 = v20;
  if ( v20[3] >= 0x10uLL )
    v21 = (_QWORD *)*v20;
  do
    ++v13;
  while ( *((_BYTE *)v21 + v13) );
  v34 = 0LL;
  std::wstring::wstring(v35, v27);
  v22 = v35;
  if ( v35[3] >= 8uLL )
    v22 = (_QWORD *)v35[0];
  v27[0].m128i_i64[0] = (__int64)v22;
  v27[0].m128i_i64[1] = v35[2];
  v23 = sqlite3_prepare_v2(*(_QWORD *)this, v21, (unsigned int)v13, &v34);
  v24 = Microsoft::Diagnostics::VerifySqlCall(v23, (__int128 *)v27[0].m128i_i8);
  if ( v24 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v24,
      0);
  v36 = sqlite3_column_count(v34);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v40);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v27,
    v34,
    v36);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64 **)v27, (__int64)v28);
  if ( v29 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v28);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v27);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v34,
    v25);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v30);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v37,
    v26);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v32);
}
