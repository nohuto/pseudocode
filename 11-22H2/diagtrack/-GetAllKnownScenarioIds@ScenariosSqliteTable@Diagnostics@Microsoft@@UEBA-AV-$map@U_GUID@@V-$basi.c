/*
 * XREFs of ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x180094450
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180019FE4 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x180037970 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18003980C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Next@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@XZ @ 0x180057BC4 (--$Next@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA-AV-$spa.c)
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x180094170 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800946C0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009545C (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$_Emplace@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180096300 (--$_Emplace@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_tra.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x180138480 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds(__int64 a1, __int64 *a2)
{
  void *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  int v6; // eax
  int v7; // eax
  _QWORD *v8; // rax
  struct sqlite3_stmt *v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-E0h]
  void *v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v13; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v14[3]; // [rsp+60h] [rbp-A0h] BYREF
  char v15; // [rsp+78h] [rbp-88h]
  __int128 v16; // [rsp+80h] [rbp-80h]
  void *lpMem[3]; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v18[5]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v19; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v20[16]; // [rsp+E0h] [rbp-20h] BYREF
  struct sqlite3_stmt *v21; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v22[4]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v23; // [rsp+118h] [rbp+18h]
  _BYTE v24[20]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v25[84]; // [rsp+134h] [rbp+34h] BYREF
  _QWORD v26[73]; // [rsp+188h] [rbp+88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+2E8h]

  v18[3] = a2;
  v3 = &qword_180456A88;
  if ( (unsigned __int64)qword_180456AA0 >= 8 )
    v3 = (void *)qword_180456A88;
  v12[0] = v3;
  v12[1] = (void *)qword_180456A98;
  v4 = *(_QWORD **)(a1 + 40);
  v13 = *(__m128i *)v12;
  v21 = 0LL;
  std::wstring::wstring(v22, &v13);
  v5 = v22;
  if ( v22[3] >= 8uLL )
    v5 = (_QWORD *)v22[0];
  v12[0] = v5;
  v12[1] = (void *)v22[2];
  v11 = 0LL;
  v6 = sqlite3_prepare_v2(*v4, "SELECT BinaryRepresentation FROM Scenarios", 42LL, &v21);
  v13 = *(__m128i *)v12;
  v7 = Microsoft::Diagnostics::VerifySqlCall(v6, (__int128 *)v13.m128i_i8);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v7,
      0);
  v23 = sqlite3_column_count(v21);
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)a2);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v18,
    v21,
    v23);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v18, (__int64)v14);
  while ( v15 )
  {
    Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>((__int64)v14, v12);
    JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, v12[1], (unsigned __int64)v12[0]);
    Microsoft::Diagnostics::ScenarioDef::ScenarioDef((Microsoft::Diagnostics::ScenarioDef *)v24, &GUID_NULL);
    *(_QWORD *)&v16 = lpMem;
    DWORD2(v16) = 0;
    v19 = v16;
    Microsoft::Diagnostics::ScenarioDef::ParseFromBinary(v24, lpMem, &v19);
    v8 = v26;
    if ( v26[3] >= 8uLL )
      v8 = (_QWORD *)v26[0];
    v13.m128i_i64[0] = (__int64)v8;
    v13.m128i_i64[1] = v26[2];
    std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Emplace<_GUID const &,std::wstring_view>(
      a2,
      v20,
      v25,
      &v13,
      v11);
    Microsoft::Diagnostics::ScenarioDef::~ScenarioDef((Microsoft::Diagnostics::ScenarioDef *)v24);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    if ( v15 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v14);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v18, (__int64)v14);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v21,
    v9);
  return a2;
}
