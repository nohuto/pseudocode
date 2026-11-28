/*
 * XREFs of _lambda_6230d3cb42f88453a0cc0264eac1a7b5_::operator() @ 0x1802396E4
 * Callers:
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x18023BD6C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800835D0 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180179138 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180239BCC (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_6230d3cb42f88453a0cc0264eac1a7b5_::operator()(_QWORD *a1)
{
  _QWORD *v1; // rcx
  int v2; // eax
  _QWORD *v3; // rdx
  const char *v4; // r9
  int v5[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v6; // [rsp+30h] [rbp-E8h] BYREF
  _QWORD v7[2]; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v8[72]; // [rsp+50h] [rbp-C8h] BYREF
  LPWSTR v9[5]; // [rsp+98h] [rbp-80h] BYREF
  _QWORD v10[7]; // [rsp+C0h] [rbp-58h] BYREF
  _QWORD *v11; // [rsp+F8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v1 = (_QWORD *)(*a1 + 8LL);
  *(__m128i *)v5 = Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
  v6 = *(_OWORD *)std::wstring::operator std::wstring_view(v1, v7);
  try
  {
    v2 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v6, v5);
    if ( v2 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        230LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)(unsigned int)v2,
        v5[0]);
    std::wstring::wstring((__int64)v9, (void **)&off_18037F590);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v9, 1, 0LL);
    v10[0] = off_180376F88;
    v11 = v10;
    v8[64] = 0;
    v6 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
    *(_OWORD *)v5 = *(_OWORD *)std::wstring::operator std::wstring_view(v9, v7);
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int128 *)v5, &v6, (__int64)v10, (__int64)v8);
    if ( v11 )
    {
      v3 = v10;
      LOBYTE(v3) = v11 != v10;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v11 + 32LL))(v11, v3);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0xF6,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v4);
  }
}
