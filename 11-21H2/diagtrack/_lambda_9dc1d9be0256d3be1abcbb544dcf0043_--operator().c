/*
 * XREFs of _lambda_9dc1d9be0256d3be1abcbb544dcf0043_::operator() @ 0x18021AC28
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9dc1d9be0256d3be1abcbb544dcf0043__bool_AutoFindFile_const_&_::_Do_call @ 0x180221F20 (std--_Func_impl_no_alloc__lambda_9dc1d9be0256d3be1abcbb544dcf0043__bool_AutoFindFil_ea_180221F20.c)
 * Callees:
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180023238 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800692E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180071D84 (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_v.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015E508 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018A794 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_9dc1d9be0256d3be1abcbb544dcf0043_::operator()(__int64 a1, __int64 a2)
{
  _QWORD *FullFilePath; // rax
  __int64 v5; // rcx
  char IsSoftLandingScenarioFileTrusted; // bl
  __int64 v7; // r8
  const char *v8; // r9
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int16 *appended; // rbx
  _QWORD *FileName; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rcx
  const WCHAR *v16; // rax
  const WCHAR *v17; // rbx
  _OWORD *v18; // rax
  BOOL v19; // ebx
  const char *v20; // r9
  _DWORD *v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // rcx
  __int16 *v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  _QWORD *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int64 v32; // rcx
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  __m128i v37; // [rsp+20h] [rbp-39h] BYREF
  _OWORD v38[2]; // [rsp+40h] [rbp-19h] BYREF
  __int16 Src[16]; // [rsp+60h] [rbp+7h] BYREF
  int v40; // [rsp+80h] [rbp+27h]
  __int64 v41; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v38);
  v5 = FullFilePath[2];
  if ( FullFilePath[3] >= 8uLL )
    FullFilePath = (_QWORD *)*FullFilePath;
  v37.m128i_i64[0] = (__int64)FullFilePath;
  v37.m128i_i64[1] = v5;
  IsSoftLandingScenarioFileTrusted = Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(
                                       *(_QWORD *)a1,
                                       (__int128 *)v37.m128i_i8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
  if ( IsSoftLandingScenarioFileTrusted )
  {
    std::wstring::wstring(Src, &LocaleName);
    v40 = 0x200000;
    v41 = 0LL;
    v9 = *(_QWORD **)(a1 + 8);
    v10 = v9[2];
    if ( v9[3] >= 8uLL )
      v9 = (_QWORD *)*v9;
    v37.m128i_i64[0] = (__int64)v9;
    v37.m128i_i64[1] = v10;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v37, v7, v8);
    FileName = AutoFindFile::getFileName(a2, v38);
    v15 = FileName[2];
    if ( FileName[3] >= 8uLL )
      FileName = (_QWORD *)*FileName;
    v37.m128i_i64[0] = (__int64)FileName;
    v37.m128i_i64[1] = v15;
    Microsoft::Diagnostics::WideStringStream::AppendString(appended, &v37, v13, v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
    v16 = (const WCHAR *)Microsoft::Diagnostics::WideStringStream::str(Src, &v37);
    v17 = v16;
    if ( *((_QWORD *)v16 + 3) >= 8uLL )
      v17 = *(const WCHAR **)v16;
    v18 = AutoFindFile::getFullFilePath(a2, v38);
    if ( *((_QWORD *)v18 + 3) >= 8uLL )
      v18 = *(_OWORD **)v18;
    v19 = CopyFileW((LPCWSTR)v18, v17, 0);
    if ( !v19 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xEA4,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v20);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
    if ( v19 )
    {
      v21 = *(_DWORD **)(a1 + 16);
    }
    else
    {
      v22 = AutoFindFile::getFullFilePath(a2, v38);
      v25 = v22[2];
      if ( v22[3] >= 8uLL )
        v22 = (_QWORD *)*v22;
      v37.m128i_i64[0] = (__int64)v22;
      v37.m128i_i64[1] = v25;
      v26 = Microsoft::Diagnostics::WideStringStream::AppendString(*(__int16 **)(a1 + 24), &v37, v23, v24);
      Microsoft::Diagnostics::WideStringStream::operator<<(v26, L";", v27, v28);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
      v37.m128i_i8[0] = 1;
      v37.m128i_i32[1] = 6;
      **(_QWORD **)(a1 + 32) = v37.m128i_i64[0];
      v21 = *(_DWORD **)(a1 + 40);
    }
    ++*v21;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  else
  {
    v29 = AutoFindFile::getFullFilePath(a2, v38);
    v32 = v29[2];
    if ( v29[3] >= 8uLL )
      v29 = (_QWORD *)*v29;
    v37.m128i_i64[0] = (__int64)v29;
    v37.m128i_i64[1] = v32;
    v33 = Microsoft::Diagnostics::WideStringStream::AppendString(*(__int16 **)(a1 + 48), &v37, v30, v31);
    Microsoft::Diagnostics::WideStringStream::operator<<(v33, L";", v34, v35);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
    v37.m128i_i8[0] = 1;
    v37.m128i_i32[1] = 5;
    **(_QWORD **)(a1 + 32) = v37.m128i_i64[0];
    ++**(_DWORD **)(a1 + 40);
  }
  return 1;
}
