/*
 * XREFs of ??R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBA@XZ @ 0x180239848
 * Callers:
 *     ??1?$lambda_call@V_lambda_9618559ecf80852796f9274311ee5db6_@@@details@wil@@QEAA@XZ @ 0x180239474 (--1-$lambda_call@V_lambda_9618559ecf80852796f9274311ee5db6_@@@details@wil@@QEAA@XZ.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18023C1B8 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18001925C (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800193D0 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18001A004 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18003A4C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180110B54 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011557C (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18011B518 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _lambda_9618559ecf80852796f9274311ee5db6_::operator()(unsigned int *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // rbx
  __m128i v5; // xmm6
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 **v8; // rax
  __int128 v10; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D8h]
  __m128i v12[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v14[16]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v15[240]; // [rsp+88h] [rbp-80h] BYREF
  char *v16[4]; // [rsp+178h] [rbp+70h] BYREF
  wilp *v17[6]; // [rsp+198h] [rbp+90h] BYREF

  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v14);
  v2 = std::operator<<<std::char_traits<char>>((__int64)v15, (__int64)"PRAGMA mmap_size = ");
  v3 = std::ostream::operator<<(v2, *a1);
  std::operator<<<std::char_traits<char>>(v3, (__int64)";");
  v4 = (_QWORD *)*((_QWORD *)a1 + 1);
  v5 = *(__m128i *)std::wstring::operator std::wstring_view(v4 + 5, &v13);
  v6 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str((__int64)v14, v16);
  if ( v6[3] >= 0x10uLL )
    v6 = (_QWORD *)*v6;
  *((_QWORD *)&v10 + 1) = v6;
  v7 = -1LL;
  do
    ++v7;
  while ( *((_BYTE *)v6 + v7) );
  v11 = v7;
  v12[0] = v5;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v17, v4, (__int64)&v10 + 8, v12);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v16);
  v8 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                     (__int64)v17,
                     (Microsoft::Diagnostics::SqliteBoundStatement *)v12);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v8, (__int64)&v10 + 8);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v10 + 8);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v12);
  Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v17);
  return std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v14);
}
