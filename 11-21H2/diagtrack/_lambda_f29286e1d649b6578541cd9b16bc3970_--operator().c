/*
 * XREFs of _lambda_f29286e1d649b6578541cd9b16bc3970_::operator() @ 0x18022EC24
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_f29286e1d649b6578541cd9b16bc3970__void_::_Do_call @ 0x180231760 (std--_Func_impl_no_alloc__lambda_f29286e1d649b6578541cd9b16bc3970__void_--_Do_call.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018A794 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020F0D8 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_f29286e1d649b6578541cd9b16bc3970_::operator()(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  const WCHAR *v4; // rcx
  const char *v5; // r9
  __m128i v6; // [rsp+20h] [rbp-48h] BYREF
  void *Src[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i si128; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v2 = (_QWORD *)(*(_QWORD *)a1 + 8LL);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v6.m128i_i64[0] = (__int64)v2;
  v6.m128i_i64[1] = v3;
  std::wstring::assign<std::wstring_view,0>(Src, &v6);
  v6.m128i_i64[0] = (__int64)L"*.bk";
  v6.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(Src, *(_DWORD *)(a1 + 8), &v6);
  v4 = (const WCHAR *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  if ( !DeleteFileW(v4) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x113,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
