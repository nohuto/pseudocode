/*
 * XREFs of _lambda_536c52b7e991e9138d3eb9b25b77a7df_::operator() @ 0x1802395EC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_536c52b7e991e9138d3eb9b25b77a7df__void_::_Do_call @ 0x18023C660 (std--_Func_impl_no_alloc__lambda_536c52b7e991e9138d3eb9b25b77a7df__void_--_Do_call.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017B1D0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802181B0 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_536c52b7e991e9138d3eb9b25b77a7df_::operator()(__int64 a1)
{
  const WCHAR *v2; // rcx
  const char *v3; // r9
  __m128i v4; // [rsp+20h] [rbp-58h] BYREF
  __int64 v5; // [rsp+30h] [rbp-48h] BYREF
  void *Src[2]; // [rsp+40h] [rbp-38h] BYREF
  __m128i si128; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v4 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(*(_QWORD *)a1 + 8LL), &v5);
  std::wstring::assign<std::wstring_view,0>(Src, &v4);
  v4.m128i_i64[0] = (__int64)L"*.bk";
  v4.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(Src, *(_DWORD *)(a1 + 8), &v4);
  v2 = (const WCHAR *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) >= 8uLL )
    v2 = *(const WCHAR **)v2;
  if ( !DeleteFileW(v2) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x119,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v3);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
