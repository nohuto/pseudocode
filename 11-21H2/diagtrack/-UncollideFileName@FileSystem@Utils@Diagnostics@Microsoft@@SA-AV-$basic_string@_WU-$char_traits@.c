/*
 * XREFs of ?UncollideFileName@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18026CA4C
 * Callers:
 *     ?UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x18026CC60 (-UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTracePr.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005A98C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180060280 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180069D7C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18007FEF0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800B71D0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800B71D0.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x18012EEB0 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::UncollideFileName(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r10
  unsigned int v10; // esi
  __m128i v11; // xmm6
  __m128i v12; // xmm7
  const WCHAR *p_lpFileName_8; // rcx
  _WORD *v14; // rax
  _QWORD *v15; // rax
  __int64 *v16; // rax
  _QWORD *v17; // rax
  __m128i v19; // [rsp+28h] [rbp-E0h] BYREF
  __int128 lpFileName_8; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v21; // [rsp+48h] [rbp-C0h]
  __m128i v22; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v23[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD Src[4]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v25[4]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v26[9]; // [rsp+D8h] [rbp-30h] BYREF
  _WORD v27[3]; // [rsp+122h] [rbp+1Ah] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v22.m128i_i64[0] = a1;
  v6 = a2->m128i_i64[1];
  if ( !v6 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x798,
      (int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
      a4);
  v8 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(a2->m128i_i64[0], v6, 0xFFFFFFFFFFFFFFFFuLL, 46);
  if ( ((v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    v8 = v7;
  v22.m128i_i64[0] = v9;
  v22.m128i_i64[1] = v8;
  v19.m128i_i64[0] = v9 + 2 * v8;
  v19.m128i_i64[1] = v7 - v8;
  std::wstring::wstring(&lpFileName_8, a2);
  v10 = 1;
  v11 = v22;
  v12 = v19;
  while ( 1 )
  {
    p_lpFileName_8 = (const WCHAR *)&lpFileName_8;
    if ( *((_QWORD *)&v21 + 1) >= 8uLL )
      p_lpFileName_8 = (const WCHAR *)lpFileName_8;
    if ( GetFileAttributesW(p_lpFileName_8) == -1 )
      break;
    v14 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v27, v10);
    std::wstring::wstring(v23, v14, v27);
    std::wstring::wstring(&v22, L"-");
    v19 = v11;
    v15 = Microsoft::Diagnostics::operator+(v26, (__int64)&v19, &v22);
    v16 = std::operator+<wchar_t>(v25, v15, v23);
    v19 = v12;
    v17 = Microsoft::Diagnostics::operator+(Src, (__int64)v16, &v19);
    std::wstring::operator=((__int64)&lpFileName_8, (__int64)v17);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v22);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
    if ( ++v10 >= 0xA )
    {
      std::wstring::wstring((_QWORD *)a1, a2);
      goto LABEL_12;
    }
  }
  *(_OWORD *)a1 = lpFileName_8;
  *(_OWORD *)(a1 + 16) = v21;
  *(_QWORD *)&v21 = 0LL;
  *((_QWORD *)&v21 + 1) = 7LL;
  LOWORD(lpFileName_8) = 0;
LABEL_12:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&lpFileName_8);
  return a1;
}
