/*
 * XREFs of _lambda_52c6eb13db09412a7bae23a17d41fcab_::operator() @ 0x18030AF0C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_52c6eb13db09412a7bae23a17d41fcab__bool_AutoFindFile_const_&_::_Do_call @ 0x18030D080 (std--_Func_impl_no_alloc__lambda_52c6eb13db09412a7bae23a17d41fcab__bool_AutoFindFil_ea_18030D080.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180083408 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x1800AFA50 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801136E8 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_WW4syntax_option_type@regex_constants@1@@Z @ 0x180150714 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_WW4syntax_option_type@regex_constants@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$regex_match@U?$char_traits@_W@std@@V?$allocator@_W@2@_WV?$regex_traits@_W@2@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1801DD28C (--$regex_match@U-$char_traits@_W@std@@V-$allocator@_W@2@_WV-$regex_traits@_W@2@@std@@YA_NAEBV-$b.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_52c6eb13db09412a7bae23a17d41fcab_::operator()(_QWORD *a1, __int64 a2)
{
  void *v4; // rcx
  __int64 *v6; // rax
  bool v7; // bl
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *appended; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int16 *v13; // rbx
  _QWORD *FileName; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int16 *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  _QWORD *v20; // rdx
  __int64 *v21; // rcx
  int v22; // eax
  __m128i v23; // [rsp+30h] [rbp-89h] BYREF
  __int64 v24; // [rsp+40h] [rbp-79h] BYREF
  __int64 v25; // [rsp+50h] [rbp-69h] BYREF
  __int64 v26[3]; // [rsp+60h] [rbp-59h] BYREF
  unsigned __int64 v27; // [rsp+78h] [rbp-41h]
  _QWORD Src[4]; // [rsp+80h] [rbp-39h] BYREF
  int v29; // [rsp+A0h] [rbp-19h]
  __int64 v30; // [rsp+A8h] [rbp-11h]
  __int64 v31[5]; // [rsp+B0h] [rbp-9h] BYREF
  _QWORD v32[4]; // [rsp+D8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v4 = **(void ***)(a1[1] + 216LL);
  if ( v4 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v4, 0) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x12A,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)0x87C5105ALL);
    return 0;
  }
  else
  {
    AutoFindFile::getFullFilePath(a2, v26);
    v6 = std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
           v31,
           (__int64)L".*\\.etl(?:\\.[0-9]+)?",
           1);
    v7 = std::regex_match<std::char_traits<wchar_t>,std::allocator<wchar_t>,wchar_t,std::regex_traits<wchar_t>>(v26, v6) == 0;
    std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>((__int64)v31);
    if ( !v7 )
    {
      std::wstring::wstring(Src, &LocaleName);
      v29 = 0x200000;
      v30 = 0LL;
      std::wstring::wstring(v32, a2);
      v23 = *(__m128i *)std::wstring::operator std::wstring_view(v32, &v24);
      appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v23, v8, v9);
      v13 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v11, v12);
      FileName = AutoFindFile::getFileName(a2, v31);
      v23 = *(__m128i *)std::wstring::operator std::wstring_view(FileName, &v25);
      v17 = Microsoft::Diagnostics::WideStringStream::AppendString(v13, &v23, v15, v16);
      Microsoft::Diagnostics::WideStringStream::operator<<(v17, L"_inject.etl", v18, v19);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
      v20 = Src;
      if ( Src[3] >= 8uLL )
        v20 = (_QWORD *)Src[0];
      v21 = v26;
      if ( v27 >= 8 )
        v21 = (__int64 *)v26[0];
      v22 = WerMergeEtl(v21, v20, 1073741919LL, *a1);
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x13B,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
          (const char *)(unsigned int)v22);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
    return 1;
  }
}
