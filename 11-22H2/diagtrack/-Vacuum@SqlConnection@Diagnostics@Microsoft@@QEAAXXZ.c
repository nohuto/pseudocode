/*
 * XREFs of ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18023D338
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C2E40 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180133448 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18003A4C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800C3B74 (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180110494 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180114FFC (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18011AFC8 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBA@XZ @ 0x18023A9C8 (--R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::SqlConnection::Vacuum(Microsoft::Diagnostics::SqlConnection *this)
{
  __int64 v2; // rcx
  __int64 **v3; // rax
  __int64 v4; // rax
  int v5; // ebx
  __m128i *v6; // rax
  __int64 **v7; // rax
  __m128i *v8; // rax
  __int64 **v9; // rax
  __m128i v10; // xmm6
  int v11; // eax
  int v12; // eax
  _OWORD v13[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v14; // [rsp+58h] [rbp-B0h] BYREF
  int v15; // [rsp+5Ch] [rbp-ACh] BYREF
  __m128i v16[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v17[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v18; // [rsp+98h] [rbp-70h] BYREF
  char v19; // [rsp+A8h] [rbp-60h]
  wilp *v20[6]; // [rsp+B0h] [rbp-58h] BYREF
  wilp *v21[6]; // [rsp+E0h] [rbp-28h] BYREF
  wilp *v22[6]; // [rsp+110h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 32LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1803F0F90);
  *(_QWORD *)&v13[0] = "PRAGMA mmap_size;";
  *((_QWORD *)&v13[0] + 1) = 17LL;
  v16[0] = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)this + 5, v17);
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v20, this, (__int64)v13, v16);
  v3 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                     (__int64)v20,
                     (Microsoft::Diagnostics::SqliteBoundStatement *)&v18);
  v4 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v3, (__int64)v16);
  v5 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>(v4);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v16);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v18);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v20);
  LODWORD(v13[0]) = v5;
  *((_QWORD *)&v13[0] + 1) = this;
  v18 = v13[0];
  v19 = 1;
  v6 = (__m128i *)std::wstring::operator std::wstring_view((_QWORD *)this + 5, v17);
  *(_QWORD *)&v13[0] = "PRAGMA mmap_size = 0;";
  *((_QWORD *)&v13[0] + 1) = 21LL;
  v16[0] = *v6;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v21, this, (__int64)v13, v16);
  v7 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                     (__int64)v21,
                     (Microsoft::Diagnostics::SqliteBoundStatement *)v16);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v7, (__int64)v13);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v13);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v16);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v21);
  v8 = (__m128i *)std::wstring::operator std::wstring_view((_QWORD *)this + 5, v17);
  *(_QWORD *)&v13[0] = "VACUUM;";
  *((_QWORD *)&v13[0] + 1) = 7LL;
  v16[0] = *v8;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v22, this, (__int64)v13, v16);
  v9 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                     (__int64)v22,
                     (Microsoft::Diagnostics::SqliteBoundStatement *)v16);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v9, (__int64)v13);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v13);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v16);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v22);
  v15 = 0;
  v14 = 0;
  v10 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)this + 5, v17);
  v11 = sqlite3_wal_checkpoint_v2(*(_QWORD *)this, 0LL, 3LL, &v15);
  v16[0] = v10;
  v12 = Microsoft::Diagnostics::VerifySqlCall(v11, (__int128 *)v16[0].m128i_i8);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x193,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v12,
      (int)&v14);
  v19 = 0;
  _lambda_9618559ecf80852796f9274311ee5db6_::operator()((unsigned int *)&v18);
}
