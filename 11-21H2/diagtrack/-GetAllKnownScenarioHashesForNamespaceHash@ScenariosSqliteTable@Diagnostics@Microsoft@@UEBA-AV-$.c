/*
 * XREFs of ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x18006F500
 * Callers:
 *     <none>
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
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z @ 0x1800E1204 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v6; // rax
  void *v7; // rax
  char **v8; // rsi
  unsigned int v9; // edi
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 *v18; // rdx
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-A0h]
  unsigned int v23; // [rsp+64h] [rbp-9Ch]
  char v24; // [rsp+68h] [rbp-98h]
  __int64 *v25[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v27[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v28[232]; // [rsp+A8h] [rbp-58h] BYREF
  struct sqlite3_stmt *v29; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v30[4]; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v31; // [rsp+1B8h] [rbp+B8h]
  char *v32[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v33; // [rsp+1D0h] [rbp+D0h]
  unsigned __int64 v34; // [rsp+1D8h] [rbp+D8h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v25[3] = a2;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(v26);
  v6 = std::operator<<<std::char_traits<char>>(v27, "SELECT Hash FROM Scenarios WHERE NamespaceHash = ");
  std::ostream::operator<<(v6, a3);
  std::stringbuf::str(v28, v32);
  v7 = &qword_1804027B8;
  if ( (unsigned __int64)qword_1804027D0 >= 8 )
    v7 = (void *)qword_1804027B8;
  *(_QWORD *)&v20 = v7;
  *((_QWORD *)&v20 + 1) = qword_1804027C8;
  v8 = v32;
  if ( v34 >= 0x10 )
    v8 = (char **)v32[0];
  v9 = v33;
  v10 = *(_QWORD **)(a1 + 40);
  v29 = 0LL;
  std::wstring::wstring(v30, &v20);
  v11 = v30;
  if ( v30[3] >= 8uLL )
    v11 = (_QWORD *)v30[0];
  *(_QWORD *)&v20 = v11;
  *((_QWORD *)&v20 + 1) = v30[2];
  v12 = sqlite3_prepare_v2(*v10, v8, v9, &v29);
  v13 = Microsoft::Diagnostics::VerifySqlCall(v12, &v20);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v13,
      0);
  v14 = sqlite3_column_count(v29);
  v31 = v14;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v25,
    v29,
    v14);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v25, (__int64)v21);
  while ( v24 )
  {
    if ( v22 >= v23 )
    {
      _o_terminate(v15, v22);
      break;
    }
    ++v22;
    if ( v21[0] )
      v16 = *(_QWORD *)v21[0];
    else
      v16 = 0LL;
    v17 = sqlite3_column_int64(v16);
    *(_QWORD *)&v20 = v17;
    v18 = (__int64 *)a2[1];
    if ( v18 == (__int64 *)a2[2] )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(a2, v18, &v20);
    }
    else
    {
      *v18 = v17;
      a2[1] += 8LL;
    }
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>(v21);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v25, (__int64)v21);
  }
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>(v21);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v25);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(&v29);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v32);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(v26);
  return a2;
}
