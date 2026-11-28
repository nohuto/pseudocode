/*
 * XREFs of _lambda_d1fb3fafcb7bbe4017a0643924dc1223_::operator() @ 0x1802CF7EC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d1fb3fafcb7bbe4017a0643924dc1223__bool_AutoFindFile_const_&_::_Do_call @ 0x1802D13D0 (std--_Func_impl_no_alloc__lambda_d1fb3fafcb7bbe4017a0643924dc1223__bool_AutoFindFil_ea_1802D13D0.c)
 * Callees:
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180023238 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_WW4syntax_option_type@regex_constants@1@@Z @ 0x1800EB240 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_WW4syntax_option_type@regex_constants@.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x1800EC38C (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015E508 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$regex_match@U?$char_traits@_W@std@@V?$allocator@_W@2@_WV?$regex_traits@_W@2@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1801D1728 (--$regex_match@U-$char_traits@_W@std@@V-$allocator@_W@2@_WV-$regex_traits@_W@2@@std@@YA_NAEBV-$b.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_d1fb3fafcb7bbe4017a0643924dc1223_::operator()(_QWORD *a1, __int64 a2)
{
  void *v4; // rcx
  __int64 *v6; // rax
  bool v7; // bl
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *v10; // rax
  __int16 *appended; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *v14; // rbx
  _QWORD *FileName; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rcx
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  _QWORD *v22; // rdx
  __int64 *v23; // rcx
  int v24; // eax
  __m128i v25; // [rsp+20h] [rbp-69h] BYREF
  __int64 v26[3]; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-41h]
  _QWORD v28[4]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD Src[4]; // [rsp+70h] [rbp-19h] BYREF
  int v30; // [rsp+90h] [rbp+7h]
  __int64 v31; // [rsp+98h] [rbp+Fh]
  _QWORD v32[5]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = **(void ***)(a1[1] + 216LL);
  if ( v4 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v4, 0) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x128,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)0x87C5105ALL);
    return 0;
  }
  else
  {
    AutoFindFile::getFullFilePath(a2, v26);
    v6 = std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
           v32,
           (__int64)L".*\\.etl(?:\\.[0-9]+)?",
           1u);
    v7 = std::regex_match<std::char_traits<wchar_t>,std::allocator<wchar_t>,wchar_t,std::regex_traits<wchar_t>>(v26, v6) == 0;
    std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>((__int64)v32);
    if ( !v7 )
    {
      std::wstring::wstring(Src, &LocaleName);
      v30 = 0x200000;
      v31 = 0LL;
      std::wstring::wstring(v28, a2);
      v10 = v28;
      if ( v28[3] >= 8uLL )
        v10 = (_QWORD *)v28[0];
      v25.m128i_i64[0] = (__int64)v10;
      v25.m128i_i64[1] = v28[2];
      appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v25, v8, v9);
      v14 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v12, v13);
      FileName = AutoFindFile::getFileName(a2, v32);
      v18 = FileName[2];
      if ( FileName[3] >= 8uLL )
        FileName = (_QWORD *)*FileName;
      v25.m128i_i64[0] = (__int64)FileName;
      v25.m128i_i64[1] = v18;
      v19 = Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v25, v16, v17);
      Microsoft::Diagnostics::WideStringStream::operator<<(v19, L"_inject.etl", v20, v21);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
      v22 = Src;
      if ( Src[3] >= 8uLL )
        v22 = (_QWORD *)Src[0];
      v23 = v26;
      if ( v27 >= 8 )
        v23 = (__int64 *)v26[0];
      v24 = WerMergeEtl(v23, v22, 1073741919LL, *a1);
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x139,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
          (const char *)(unsigned int)v24);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
    return 1;
  }
}
