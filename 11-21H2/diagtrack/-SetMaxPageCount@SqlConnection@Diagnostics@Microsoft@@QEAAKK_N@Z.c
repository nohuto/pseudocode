/*
 * XREFs of ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x1800C1E18
 * Callers:
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C0898 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18022FDE8 (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180032B40 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18005B2F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x18005B3C8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18006F7D4 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x180093A18 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180095F7C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800C1C48 (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800C2E68 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_UIntegral_to_string@DK@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@K@Z @ 0x1800C351C (--$_UIntegral_to_string@DK@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@K.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18015B23C (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801612B4 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180166464 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(
        Microsoft::Diagnostics::SqlConnection *this,
        unsigned int a2,
        char a3)
{
  char *v6; // rsi
  __int64 v7; // rcx
  char *v8; // rax
  char **v9; // rdi
  unsigned int v10; // ebx
  _QWORD *v11; // rax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  const char *v15; // r9
  unsigned int v16; // ebx
  int v17; // edi
  __int64 v18; // rax
  char **v19; // rax
  __int64 **v20; // rax
  __int64 v21; // rax
  int v22; // ebx
  const char *v23; // r9
  int CurrentUsedPageCount; // eax
  int v25; // ecx
  struct sqlite3_stmt *v26; // rdx
  __m128i v28; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v29; // [rsp+50h] [rbp-B0h] BYREF
  char *v30[4]; // [rsp+70h] [rbp-90h] BYREF
  char *Src[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v33; // [rsp+A8h] [rbp-58h]
  struct sqlite3_stmt *v34; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v35[4]; // [rsp+B8h] [rbp-48h] BYREF
  int v36; // [rsp+D8h] [rbp-28h]
  _BYTE v37[48]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v32 = 0LL;
  v33 = 15LL;
  LOBYTE(Src[0]) = 0;
  std::string::assign(Src, "PRAGMA max_page_count=");
  std::_UIntegral_to_string<char,unsigned long>(v30);
  std::string::append(Src);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v30);
  std::string::append(Src);
  v6 = (char *)this + 40;
  v7 = *((_QWORD *)this + 7);
  v8 = (char *)this + 40;
  if ( *((_QWORD *)this + 8) >= 8uLL )
    v8 = *(char **)v6;
  v28.m128i_i64[0] = (__int64)v8;
  v28.m128i_i64[1] = v7;
  v9 = Src;
  if ( v33 >= 0x10 )
    v9 = (char **)Src[0];
  v10 = v32;
  v29 = v28;
  v34 = 0LL;
  std::wstring::wstring(v35, &v29);
  v11 = v35;
  if ( v35[3] >= 8uLL )
    v11 = (_QWORD *)v35[0];
  v28.m128i_i64[0] = (__int64)v11;
  v28.m128i_i64[1] = v35[2];
  v12 = sqlite3_prepare_v2(*(_QWORD *)this, v9, v10, &v34);
  v29 = v28;
  v13 = Microsoft::Diagnostics::VerifySqlCall(v12, (__int128 *)v29.m128i_i8);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v13,
      0);
  v36 = sqlite3_column_count(v34);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)&v29,
    v34,
    v36);
  v14 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64 **)&v29, (__int64)v30);
  *((_DWORD *)this + 2) = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>(v14);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v30);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v29);
  v16 = *((_DWORD *)this + 2);
  if ( v16 < a2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x264,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      v15);
  if ( v16 == a2 )
  {
    if ( !a3 )
    {
      v17 = 40960 * a2;
      if ( 40960 * a2 > 0x3200000 )
        v17 = 52428800;
      std::string::string(v30, "PRAGMA mmap_size = ");
      std::_UIntegral_to_string<char,unsigned long>(&v29);
      std::string::append(v30);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)&v29);
      std::string::append(v30);
      v18 = *((_QWORD *)this + 7);
      if ( *((_QWORD *)this + 8) >= 8uLL )
        v6 = *(char **)v6;
      v28.m128i_i64[0] = (__int64)v6;
      v28.m128i_i64[1] = v18;
      v19 = v30;
      if ( v30[3] >= (char *)0x10 )
        v19 = (char **)v30[0];
      v29.m128i_i64[0] = (__int64)v19;
      v29.m128i_i64[1] = (__int64)v30[2];
      Microsoft::Diagnostics::SqliteStatement::SqliteStatement(v37, this, &v29, &v28);
      v20 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(v37, &v29);
      v21 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v20, (__int64)&v28);
      v22 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>(v21);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v28);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v29);
      if ( v22 != v17 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x27B,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
          v23);
      Microsoft::Diagnostics::SqliteStatement::~SqliteStatement((Microsoft::Diagnostics::SqliteStatement *)v37);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v30);
    }
    CurrentUsedPageCount = Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(this);
    v25 = *((_DWORD *)this + 2);
    *((double *)this + 2) = (double)CurrentUsedPageCount * 100.0 / (double)v25;
    v16 = v25;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v34,
    v26);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(Src);
  return v16;
}
