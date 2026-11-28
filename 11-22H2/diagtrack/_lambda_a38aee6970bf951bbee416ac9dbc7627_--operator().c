/*
 * XREFs of _lambda_a38aee6970bf951bbee416ac9dbc7627_::operator() @ 0x180307AD8
 * Callers:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180134D18 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18003A4C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180110494 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180114FFC (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18011AFC8 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

void lambda_a38aee6970bf951bbee416ac9dbc7627_::operator()()
{
  _OWORD *v0; // r8
  _QWORD *v1; // r10
  __int64 **v2; // rax
  _OWORD v3[2]; // [rsp+20h] [rbp-39h] BYREF
  __m128i v4[2]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v5; // [rsp+60h] [rbp+7h] BYREF
  wilp *v6[6]; // [rsp+70h] [rbp+17h] BYREF

  v4[0] = *(__m128i *)std::wstring::operator std::wstring_view(qword_180456CA8, &v5);
  v3[0] = *v0;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v6, v1, (__int64)v3, v4);
  v2 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                     (__int64)v6,
                     (Microsoft::Diagnostics::SqliteBoundStatement *)v3);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v2, (__int64)v4);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v4);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v3);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v6);
}
