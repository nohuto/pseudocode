/*
 * XREFs of ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802311D0
 * Callers:
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C0898 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C0950 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180032B40 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800C1C48 (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18015B23C (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801612B4 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180166464 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBAXXZ @ 0x18022E920 (--R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::SqlConnection::Vacuum(Microsoft::Diagnostics::SqlConnection *this)
{
  char *v2; // rdi
  __int64 v3; // rcx
  char *v4; // rax
  __int64 **v5; // rax
  __int64 v6; // rax
  __int32 v7; // ebx
  __int64 v8; // rcx
  char *v9; // rax
  __int64 **v10; // rax
  __int64 v11; // rcx
  char *v12; // rax
  __int64 **v13; // rax
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  __m128i v17; // [rsp+38h] [rbp-49h] BYREF
  __m128i v18; // [rsp+58h] [rbp-29h] BYREF
  int v19; // [rsp+78h] [rbp-9h] BYREF
  int v20; // [rsp+7Ch] [rbp-5h] BYREF
  __m128i v21; // [rsp+80h] [rbp-1h] BYREF
  char v22; // [rsp+90h] [rbp+Fh]
  wilp *v23[6]; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803A67C0);
  v2 = (char *)this + 40;
  v3 = *((_QWORD *)this + 7);
  v4 = (char *)this + 40;
  if ( *((_QWORD *)this + 8) >= 8uLL )
    v4 = *(char **)v2;
  v18.m128i_i64[0] = (__int64)v4;
  v18.m128i_i64[1] = v3;
  v17.m128i_i64[0] = (__int64)"PRAGMA mmap_size;";
  v17.m128i_i64[1] = 17LL;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v23, this, (__int64)&v17, &v18);
  v5 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                     (__int64)v23,
                     (Microsoft::Diagnostics::SqliteBoundStatement *)&v21);
  v6 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v5, (__int64)&v17);
  v7 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>(v6);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v17);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v21);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v23);
  v17.m128i_i32[0] = v7;
  v17.m128i_i64[1] = (__int64)this;
  v21 = v17;
  v22 = 1;
  v8 = *((_QWORD *)this + 7);
  v9 = (char *)this + 40;
  if ( *((_QWORD *)this + 8) >= 8uLL )
    v9 = *(char **)v2;
  v17.m128i_i64[0] = (__int64)v9;
  v17.m128i_i64[1] = v8;
  v18.m128i_i64[0] = (__int64)"PRAGMA mmap_size = 0;";
  v18.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v23, this, (__int64)&v18, &v17);
  v10 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                      (__int64)v23,
                      (Microsoft::Diagnostics::SqliteBoundStatement *)&v17);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v10, (__int64)&v18);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v18);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v17);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v23);
  v11 = *((_QWORD *)this + 7);
  v12 = (char *)this + 40;
  if ( *((_QWORD *)this + 8) >= 8uLL )
    v12 = *(char **)v2;
  v17.m128i_i64[0] = (__int64)v12;
  v17.m128i_i64[1] = v11;
  v18.m128i_i64[0] = (__int64)"VACUUM;";
  v18.m128i_i64[1] = 7LL;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v23, this, (__int64)&v18, &v17);
  v13 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                      (__int64)v23,
                      (Microsoft::Diagnostics::SqliteBoundStatement *)&v17);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v13, (__int64)&v18);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v18);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v17);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v23);
  v20 = 0;
  v19 = 0;
  v14 = *((_QWORD *)this + 7);
  if ( *((_QWORD *)this + 8) >= 8uLL )
    v2 = *(char **)v2;
  v17.m128i_i64[0] = (__int64)v2;
  v17.m128i_i64[1] = v14;
  v15 = sqlite3_wal_checkpoint_v2(*(_QWORD *)this, 0LL, 3LL, &v20);
  v16 = Microsoft::Diagnostics::VerifySqlCall(v15, (__int128 *)v17.m128i_i8);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x193,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v16,
      (int)&v19);
  v22 = 0;
  _lambda_9618559ecf80852796f9274311ee5db6_::operator()((unsigned int *)&v21);
}
