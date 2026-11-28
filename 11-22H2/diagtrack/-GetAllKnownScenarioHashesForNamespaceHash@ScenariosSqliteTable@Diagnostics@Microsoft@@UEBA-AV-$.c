/*
 * XREFs of ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x180019D10
 * Callers:
 *     <none>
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
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z @ 0x1800CEBD4 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  unsigned int v9; // edi
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 *v17; // rdx
  char v18; // al
  _QWORD *v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h]
  _QWORD v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-A0h]
  unsigned int v24; // [rsp+64h] [rbp-9Ch]
  char v25; // [rsp+68h] [rbp-98h]
  _BYTE v26[24]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v27; // [rsp+88h] [rbp-78h]
  _BYTE v28[16]; // [rsp+90h] [rbp-70h] BYREF
  char v29[240]; // [rsp+A0h] [rbp-60h] BYREF
  struct sqlite3_stmt *v30; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v31[4]; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v32; // [rsp+1B8h] [rbp+B8h]
  _QWORD v33[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v34; // [rsp+1D0h] [rbp+D0h]
  unsigned __int64 v35; // [rsp+1D8h] [rbp+D8h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v27 = a2;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v28);
  v6 = std::operator<<<std::char_traits<char>>(
         (__int64)v29,
         (__int64)"SELECT Hash FROM Scenarios WHERE NamespaceHash = ");
  std::ostream::operator<<(v6, a3);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(v28, v33);
  v7 = &qword_180456A88;
  if ( (unsigned __int64)qword_180456AA0 >= 8 )
    v7 = (_QWORD *)qword_180456A88;
  v20 = v7;
  v21 = qword_180456A98;
  v8 = v33;
  if ( v35 >= 0x10 )
    v8 = (_QWORD *)v33[0];
  v9 = v34;
  v10 = *(_QWORD **)(a1 + 40);
  v30 = 0LL;
  std::wstring::wstring(v31, &v20);
  v11 = v31;
  if ( v31[3] >= 8uLL )
    v11 = (_QWORD *)v31[0];
  v20 = v11;
  v21 = v31[2];
  v12 = sqlite3_prepare_v2(*v10, v8, v9, &v30);
  v13 = Microsoft::Diagnostics::VerifySqlCall(v12, &v20);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v13,
      0);
  v14 = sqlite3_column_count(v30);
  v32 = v14;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v26,
    v30,
    v14);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v26, v22);
  while ( 1 )
  {
    v18 = v25;
    if ( !v25 )
      break;
    if ( v23 >= v24 )
    {
      v18 = _o_terminate();
      break;
    }
    ++v23;
    if ( v22[0] )
      v15 = *(_QWORD *)v22[0];
    else
      v15 = 0LL;
    v16 = sqlite3_column_int64(v15);
    v20 = (_QWORD *)v16;
    v17 = (__int64 *)a2[1];
    if ( v17 == (__int64 *)a2[2] )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(a2, v17, &v20);
    }
    else
    {
      *v17 = v16;
      a2[1] += 8LL;
    }
    if ( v25 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v22);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v26, v22);
  }
  if ( v18 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v22);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v26);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(&v30);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v33);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v28);
  return a2;
}
