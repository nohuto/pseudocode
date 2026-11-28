/*
 * XREFs of _lambda_00300dff7ee1d3f978658cf365894f33_::operator() @ 0x18022E790
 * Callers:
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x180230D9C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023520 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18022EDCC (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_00300dff7ee1d3f978658cf365894f33_::operator()(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  int v3; // eax
  LPWSTR *v4; // rax
  _QWORD *v5; // rdx
  const char *v6; // r9
  int v7[4]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v8; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v9[72]; // [rsp+40h] [rbp-C8h] BYREF
  LPWSTR v10[5]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v11[7]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD *v12; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v1 = (_QWORD *)(*(_QWORD *)a1 + 8LL);
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
  if ( v1[3] >= 8uLL )
    v1 = (_QWORD *)*v1;
  *(_QWORD *)v7 = v1;
  *(_QWORD *)&v7[2] = v2;
  v8 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
  try
  {
    v3 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v7, &v8);
    if ( v3 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0xE0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)(unsigned int)v3,
        v7[0]);
    std::wstring::wstring(v10, (__m128i *)&off_1803418E0);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v10, 1, 0LL);
    v11[0] = off_18033A0F0;
    v12 = v11;
    v9[64] = 0;
    v4 = v10;
    if ( v10[3] >= (LPWSTR)8 )
      v4 = (LPWSTR *)v10[0];
    *(_QWORD *)v7 = v4;
    *(LPWSTR *)&v7[2] = v10[2];
    v8 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int128 *)v7, &v8, (__int64)v11, (__int64)v9);
    if ( v12 )
    {
      v5 = v11;
      LOBYTE(v5) = v12 != v11;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v12 + 32LL))(v12, v5);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0xF0,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v6);
  }
}
