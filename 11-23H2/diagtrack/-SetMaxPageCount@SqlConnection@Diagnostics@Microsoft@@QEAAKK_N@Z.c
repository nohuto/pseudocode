/*
 * XREFs of ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x180132DCC
 * Callers:
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180132D18 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18023ABDC (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180019FE4 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18003980C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18003A4C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800A6818 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800AA094 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BE960 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800C7384 (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x1800CA9B4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800CAAAC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180110B54 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011557C (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18011B518 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$_UIntegral_to_string@DK@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@K@Z @ 0x180133150 (--$_UIntegral_to_string@DK@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@K.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(
        Microsoft::Diagnostics::SqlConnection *this,
        unsigned int a2,
        char a3)
{
  __int64 **v6; // rdx
  char *v7; // rcx
  __int64 v8; // rax
  char **v9; // rdi
  unsigned int v10; // ebx
  _QWORD *v11; // rax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  const char *v15; // r9
  unsigned int v16; // ebx
  int v17; // edi
  char **v18; // rdx
  __int64 **v19; // rax
  __int64 v20; // rax
  int v21; // ebx
  const char *v22; // r9
  int CurrentUsedPageCount; // eax
  int v24; // ecx
  struct sqlite3_stmt *v25; // rdx
  __m128i v27; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  char *Src[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+90h] [rbp-70h]
  unsigned __int64 v31; // [rsp+98h] [rbp-68h]
  __int64 *v32[4]; // [rsp+A0h] [rbp-60h] BYREF
  char *v33[3]; // [rsp+C0h] [rbp-40h] BYREF
  char v34; // [rsp+D8h] [rbp-28h]
  struct sqlite3_stmt *v35; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v36[4]; // [rsp+E8h] [rbp-18h] BYREF
  int v37; // [rsp+108h] [rbp+8h]
  char *v38[4]; // [rsp+110h] [rbp+10h] BYREF
  wilp *v39[6]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  Src[0] = 0LL;
  v30 = 0LL;
  v31 = 15LL;
  std::string::assign(Src, "PRAGMA max_page_count=");
  std::_UIntegral_to_string<char,unsigned long>(v32);
  v6 = v32;
  if ( v32[3] >= (__int64 *)0x10 )
    v6 = (__int64 **)v32[0];
  std::string::append(Src, v6, (size_t)v32[2]);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v32);
  std::string::append(Src, ";", 1uLL);
  v7 = (char *)this + 40;
  if ( *((_QWORD *)this + 8) >= 8uLL )
    v7 = (char *)*((_QWORD *)this + 5);
  v8 = *((_QWORD *)this + 7);
  v27.m128i_i64[0] = (__int64)v7;
  v27.m128i_i64[1] = v8;
  v9 = Src;
  if ( v31 >= 0x10 )
    v9 = (char **)Src[0];
  v10 = v30;
  v35 = 0LL;
  std::wstring::wstring(v36, &v27);
  v11 = v36;
  if ( v36[3] >= 8uLL )
    v11 = (_QWORD *)v36[0];
  v27.m128i_i64[0] = (__int64)v11;
  v27.m128i_i64[1] = v36[2];
  v12 = sqlite3_prepare_v2(*(_QWORD *)this, v9, v10, &v35);
  v13 = Microsoft::Diagnostics::VerifySqlCall(v12, (__int128 *)v27.m128i_i8);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v13,
      0);
  v37 = sqlite3_column_count(v35);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v32,
    v35,
    v37);
  v14 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v32, (__int64)v33);
  *((_DWORD *)this + 2) = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>(v14);
  if ( v34 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v33);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v32);
  v16 = *((_DWORD *)this + 2);
  if ( v16 < a2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x264,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      v15);
  if ( v16 == a2 )
  {
    if ( !a3 )
    {
      v17 = 40960 * a2;
      if ( 40960 * a2 > 0x3200000 )
        v17 = 52428800;
      std::string::string(v33, "PRAGMA mmap_size = ");
      std::_UIntegral_to_string<char,unsigned long>(v38);
      v18 = v38;
      if ( v38[3] >= (char *)0x10 )
        v18 = (char **)v38[0];
      std::string::append(v33, v18, (size_t)v38[2]);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v38);
      std::string::append(v33, ";", 1uLL);
      v27 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)this + 5, v38);
      v28[0] = *(_OWORD *)std::string::operator std::string_view(v33, v32);
      Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v39, this, (__int64)v28, &v27);
      v19 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                          (__int64)v39,
                          (Microsoft::Diagnostics::SqliteBoundStatement *)v28);
      v20 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v19, (__int64)&v27);
      v21 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>(v20);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v27);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v28);
      if ( v21 != v17 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x27B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
          v22);
      Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v39);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v33);
    }
    CurrentUsedPageCount = Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(this);
    v24 = *((_DWORD *)this + 2);
    *((double *)this + 2) = (double)CurrentUsedPageCount * 100.0 / (double)v24;
    v16 = v24;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v35,
    v25);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(Src);
  return v16;
}
