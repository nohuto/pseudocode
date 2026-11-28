/*
 * XREFs of ?UncollideFileName@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18028B4F8
 * Callers:
 *     ?UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x18028B710 (-UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTracePr.c)
 * Callees:
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x180023A5C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002CC80 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18002CF9C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18002E000 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180071944 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_180071944.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800E2F94 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::UncollideFileName(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r10
  __int64 v9; // rdi
  __int64 v10; // r15
  unsigned int v11; // r14d
  __m128i v12; // xmm6
  const WCHAR *v13; // rcx
  _WORD *v14; // rax
  _QWORD *v15; // rax
  __int64 *v16; // rax
  _QWORD *v17; // rax
  __m128i v19; // [rsp+20h] [rbp-E0h]
  __m128i v20; // [rsp+20h] [rbp-E0h]
  __m128i v21; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h]
  _QWORD v24[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v25[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v26[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v27[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD Src[9]; // [rsp+F0h] [rbp-10h] BYREF
  _WORD v29[3]; // [rsp+13Ah] [rbp+3Ah] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v6 = a2->m128i_i64[1];
  if ( !v6 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x7A3,
      (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
      a4);
  v7 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(a2->m128i_i64[0], a2->m128i_i64[1], 0xFFFFFFFFFFFFFFFFuLL, 46);
  if ( ((v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    v7 = v6;
  v19.m128i_i64[0] = v8;
  v19.m128i_i64[1] = v7;
  v9 = v6 - v7;
  v10 = v8 + 2 * v7;
  std::wstring::wstring(lpFileName, a2);
  v11 = 1;
  v12 = v19;
  while ( 1 )
  {
    v13 = (const WCHAR *)lpFileName;
    if ( *((_QWORD *)&v23 + 1) >= 8uLL )
      v13 = lpFileName[0];
    if ( GetFileAttributesW(v13) == -1 )
      break;
    v20.m128i_i64[0] = v10;
    v20.m128i_i64[1] = v9;
    v14 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v29, v11);
    std::wstring::wstring(v25, v14, v29);
    std::wstring::wstring(v24, L"-");
    v21 = v12;
    v15 = Microsoft::Diagnostics::operator+(Src, &v21, v24);
    v16 = std::operator+<wchar_t>(v27, v15, v25);
    v21 = v20;
    v17 = Microsoft::Diagnostics::operator+(v26, (__int64)v16, &v21);
    std::wstring::operator=((__int64)lpFileName, (__int64)v17);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
    if ( ++v11 >= 0xA )
    {
      std::wstring::wstring((_QWORD *)a1, a2);
      goto LABEL_12;
    }
  }
  *(_OWORD *)a1 = *(_OWORD *)lpFileName;
  *(_OWORD *)(a1 + 16) = v23;
  *(_QWORD *)&v23 = 0LL;
  *((_QWORD *)&v23 + 1) = 7LL;
  LOWORD(lpFileName[0]) = 0;
LABEL_12:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
  return a1;
}
