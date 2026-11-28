/*
 * XREFs of _lambda_d3e28b0f6129b43b10e1ee9c0452c1ea_::operator() @ 0x180225D8C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d3e28b0f6129b43b10e1ee9c0452c1ea__bool_AutoFindFile_const_&_::_Do_call @ 0x18022C560 (std--_Func_impl_no_alloc__lambda_d3e28b0f6129b43b10e1ee9c0452c1ea__bool_AutoFindFil_ea_18022C560.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18007DD74 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180083408 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BF3E8 (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_v.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801136E8 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017B1D0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_d3e28b0f6129b43b10e1ee9c0452c1ea_::operator()(__int64 a1, __int64 a2)
{
  _QWORD *FullFilePath; // rax
  char IsSoftLandingScenarioFileTrusted; // bl
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *appended; // rbx
  _QWORD *FileName; // rax
  __int64 v10; // r8
  const char *v11; // r9
  const WCHAR *v12; // rax
  const WCHAR *v13; // rbx
  _OWORD *v14; // rax
  BOOL v15; // ebx
  const char *v16; // r9
  _DWORD *v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  _QWORD *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  __int16 *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  __m128i v31; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v32[2]; // [rsp+30h] [rbp-49h] BYREF
  _OWORD v33[2]; // [rsp+40h] [rbp-39h] BYREF
  _OWORD v34[2]; // [rsp+60h] [rbp-19h] BYREF
  __int16 Src[16]; // [rsp+80h] [rbp+7h] BYREF
  int v36; // [rsp+A0h] [rbp+27h]
  __int64 v37; // [rsp+A8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v34);
  v31 = *(__m128i *)std::wstring::operator std::wstring_view(FullFilePath, v32);
  IsSoftLandingScenarioFileTrusted = Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(
                                       *(_QWORD *)a1,
                                       (__int128 *)v31.m128i_i8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  if ( IsSoftLandingScenarioFileTrusted )
  {
    std::wstring::wstring(Src, &LocaleName);
    v36 = 0x200000;
    v37 = 0LL;
    v31 = *(__m128i *)std::wstring::operator std::wstring_view(*(_QWORD **)(a1 + 8), v32);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v31, v6, v7);
    FileName = AutoFindFile::getFileName(a2, v33);
    v31 = *(__m128i *)std::wstring::operator std::wstring_view(FileName, v34);
    Microsoft::Diagnostics::WideStringStream::AppendString(appended, &v31, v10, v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
    v12 = (const WCHAR *)Microsoft::Diagnostics::WideStringStream::str(Src, v34);
    v13 = v12;
    if ( *((_QWORD *)v12 + 3) >= 8uLL )
      v13 = *(const WCHAR **)v12;
    v14 = AutoFindFile::getFullFilePath(a2, v33);
    if ( *((_QWORD *)v14 + 3) >= 8uLL )
      v14 = *(_OWORD **)v14;
    v15 = CopyFileW((LPCWSTR)v14, v13, 0);
    if ( !v15 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xEE2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v16);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
    if ( v15 )
    {
      v17 = *(_DWORD **)(a1 + 16);
    }
    else
    {
      v18 = AutoFindFile::getFullFilePath(a2, v33);
      v31 = *(__m128i *)std::wstring::operator std::wstring_view(v18, v34);
      v21 = Microsoft::Diagnostics::WideStringStream::AppendString(*(__int16 **)(a1 + 24), &v31, v19, v20);
      Microsoft::Diagnostics::WideStringStream::operator<<(v21, L";", v22, v23);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
      v31.m128i_i8[0] = 1;
      v31.m128i_i32[1] = 6;
      **(_QWORD **)(a1 + 32) = v31.m128i_i64[0];
      v17 = *(_DWORD **)(a1 + 40);
    }
    ++*v17;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  else
  {
    v24 = AutoFindFile::getFullFilePath(a2, v33);
    v31 = *(__m128i *)std::wstring::operator std::wstring_view(v24, v34);
    v27 = Microsoft::Diagnostics::WideStringStream::AppendString(*(__int16 **)(a1 + 48), &v31, v25, v26);
    Microsoft::Diagnostics::WideStringStream::operator<<(v27, L";", v28, v29);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
    v31.m128i_i8[0] = 1;
    v31.m128i_i32[1] = 5;
    **(_QWORD **)(a1 + 32) = v31.m128i_i64[0];
    ++**(_DWORD **)(a1 + 40);
  }
  return 1;
}
