/*
 * XREFs of ??R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBAXXZ @ 0x18022E920
 * Callers:
 *     ??1?$lambda_call@V_lambda_9618559ecf80852796f9274311ee5db6_@@@details@wil@@QEAA@XZ @ 0x18022E618 (--1-$lambda_call@V_lambda_9618559ecf80852796f9274311ee5db6_@@@details@wil@@QEAA@XZ.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802311D0 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006FB48 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18006FBA0 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180071110 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18015B23C (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801612B4 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180166464 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _lambda_9618559ecf80852796f9274311ee5db6_::operator()(unsigned int *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 **v9; // rax
  _QWORD v11[4]; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v12; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v13[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v14[240]; // [rsp+70h] [rbp-90h] BYREF
  char *v15[4]; // [rsp+160h] [rbp+60h] BYREF
  wilp *v16[6]; // [rsp+180h] [rbp+80h] BYREF

  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v13);
  v2 = std::operator<<<std::char_traits<char>>((__int64)v14, (__int64)"PRAGMA mmap_size = ");
  v3 = std::ostream::operator<<(v2, *a1);
  std::operator<<<std::char_traits<char>>(v3, (__int64)";");
  v4 = (_QWORD *)*((_QWORD *)a1 + 1);
  v5 = v4 + 5;
  v6 = v4[7];
  if ( v4[8] >= 8uLL )
    v5 = (_QWORD *)*v5;
  v12.m128i_i64[0] = (__int64)v5;
  v12.m128i_i64[1] = v6;
  v7 = (_QWORD *)std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                   (__int64)v13,
                   (__int64)v15);
  if ( v7[3] >= 0x10uLL )
    v7 = (_QWORD *)*v7;
  v11[0] = v7;
  v8 = -1LL;
  do
    ++v8;
  while ( *((_BYTE *)v7 + v8) );
  v11[1] = v8;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v16, v4, (__int64)v11, &v12);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v15);
  v9 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                     (__int64)v16,
                     (Microsoft::Diagnostics::SqliteBoundStatement *)v11);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v9, (__int64)&v12);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v12);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v11);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v16);
  return std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(v13);
}
