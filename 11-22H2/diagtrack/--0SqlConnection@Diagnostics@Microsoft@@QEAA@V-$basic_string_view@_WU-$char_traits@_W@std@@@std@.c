/*
 * XREFs of ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x1801349CC
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180134000 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUOptions@123@$0A@@std@@YA?AV?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAUOptions@SqlConnection@Diagnostics@Microsoft@@@Z @ 0x180238CEC (--$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18003A4C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180057C64 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006E560 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x1800BCD74 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D@std.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180110494 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180114FFC (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18011AFC8 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$?9DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD@Z @ 0x18018E7D8 (--$-9DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA_NAEBV-$basic_string@DU-$char_traits@D@std@.c)
 *     ?Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18023D308 (-Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ValidateOpenSqlConnection@SqlConnection@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x18023D5F8 (-ValidateOpenSqlConnection@SqlConnection@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::SqlConnection *__fastcall Microsoft::Diagnostics::SqlConnection::SqlConnection(
        Microsoft::Diagnostics::SqlConnection *this,
        __m128i *a2,
        _BYTE *a3)
{
  _QWORD *v6; // r15
  wchar_t *v7; // rsi
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *appended; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __m128i v13; // xmm6
  _QWORD *v14; // rcx
  int v15; // eax
  int v16; // eax
  __m128i v17; // xmm6
  int *v18; // rcx
  int v19; // eax
  int v20; // eax
  _QWORD *v21; // rax
  __int64 **v22; // rax
  __int64 **v23; // rax
  __int64 *v24; // rax
  int *v25; // rax
  __int128 v26; // xmm6
  int v27; // eax
  int v29; // [rsp+28h] [rbp-E0h]
  const char *v30; // [rsp+30h] [rbp-D8h]
  __m128i v31; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v32[3]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v33[3]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v34[32]; // [rsp+80h] [rbp-88h] BYREF
  int v35[2]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v36; // [rsp+B8h] [rbp-50h]
  _QWORD Src[4]; // [rsp+C0h] [rbp-48h] BYREF
  int v38; // [rsp+E0h] [rbp-28h]
  __int64 v39; // [rsp+E8h] [rbp-20h]
  wilp *v40[6]; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v33[2] = this;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 32) = 0;
  v6 = (_QWORD *)((char *)this + 40);
  std::wstring::wstring((_QWORD *)this + 5, a2);
  v7 = (wchar_t *)&LocaleName;
  std::wstring::wstring(Src, &LocaleName);
  v38 = 0x200000;
  v39 = 0LL;
  if ( a2->m128i_i64[1] )
  {
    v31 = *a2;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v31, v8, v9);
    if ( !a3[2] )
      v7 = L"\\EventStore.db";
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, v7, v11, v12);
  }
  if ( a3[1] )
  {
    v31 = *(__m128i *)std::wstring::operator std::wstring_view(Src, &v32[1]);
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v35, (__int64)&v31);
    v17 = *(__m128i *)std::wstring::operator std::wstring_view(v6, v33);
    v18 = v35;
    if ( a3[3] )
    {
      if ( v36 >= 0x10 )
        v18 = *(int **)v35;
      v19 = sqlite3_open_v2(v18, this, 1LL, 0LL);
    }
    else
    {
      if ( v36 >= 0x10 )
        v18 = *(int **)v35;
      v19 = sqlite3_open(v18, this);
    }
    v31 = v17;
    v20 = Microsoft::Diagnostics::VerifySqlCall(v19, (__int128 *)v31.m128i_i8);
    Microsoft::Diagnostics::SqlConnection::ValidateOpenSqlConnection(this, v20);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v35);
  }
  else
  {
    if ( a3[3] )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x144,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
        (const char *)0x80004001LL,
        v29);
    v13 = *(__m128i *)std::wstring::operator std::wstring_view(v6, &v32[1]);
    v14 = Src;
    if ( Src[3] >= 8uLL )
      v14 = (_QWORD *)Src[0];
    v15 = sqlite3_open16(v14, this);
    v31 = v13;
    v16 = Microsoft::Diagnostics::VerifySqlCall(v15, (__int128 *)v31.m128i_i8);
    Microsoft::Diagnostics::SqlConnection::ValidateOpenSqlConnection(this, v16);
  }
  if ( a2->m128i_i64[1] && !*a3 )
  {
    v21 = std::wstring::operator std::wstring_view(v6, v33);
    v31.m128i_i64[0] = (__int64)"PRAGMA quick_check;";
    v31.m128i_i64[1] = 19LL;
    *(_OWORD *)&v32[1] = *(_OWORD *)v21;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v40, this, (__int64)&v31, (__m128i *)&v32[1]);
    v22 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                        (__int64)v40,
                        (Microsoft::Diagnostics::SqliteBoundStatement *)&v31);
    v23 = (__int64 **)Microsoft::Diagnostics::SqliteBoundStatement::Step(v22, (__int64)v34);
    v24 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v23, &v32[1]);
    std::string::string((__int64)v35, (void **)v24);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v34);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v31);
    if ( (unsigned __int8)std::operator!=<char>(v35, "ok") )
    {
      v25 = v35;
      if ( v36 >= 0x10 )
        LODWORD(v25) = v35[0];
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x15B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
        (const char *)0x87C52301LL,
        (int)v25,
        v30);
    }
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v35);
    Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(v40);
  }
  v26 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_180456A88, v33);
  v27 = sqlite3_extended_result_codes(*(_QWORD *)this, 1LL);
  *(_OWORD *)&v32[1] = v26;
  Microsoft::Diagnostics::VerifySqlCall(v27, (__int128 *)&v32[1]);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return this;
}
