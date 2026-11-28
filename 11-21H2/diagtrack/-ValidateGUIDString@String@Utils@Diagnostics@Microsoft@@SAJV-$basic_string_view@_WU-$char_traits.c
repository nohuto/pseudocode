/*
 * XREFs of ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B2F3C
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B20E0 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B2B00 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Move_assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x1800B49F0 (-_Move_assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@U_Equa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ValidateGUIDString(__m128i *a1)
{
  char v1; // bl
  const OLECHAR *v2; // rcx
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  int v6; // [rsp+20h] [rbp-88h]
  __m128i v7; // [rsp+30h] [rbp-78h] BYREF
  LPCOLESTR lpsz[3]; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v9; // [rsp+58h] [rbp-50h]
  _QWORD Src[4]; // [rsp+60h] [rbp-48h] BYREF
  CLSID pclsid; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v6 = 0;
  pclsid = 0LL;
  lpsz[2] = 0LL;
  v9 = 7LL;
  LOWORD(lpsz[0]) = 0;
  v7 = *a1;
  if ( !_mm_srli_si128(v7, 8).m128i_u64[0] || (v1 = 1, *(_WORD *)v7.m128i_i64[0] == 123) )
    v1 = 0;
  Src[2] = 0LL;
  Src[3] = 7LL;
  LOWORD(Src[0]) = 0;
  v6 = 1;
  if ( v1 )
    std::wstring::append(Src, L"{");
  std::wstring::append<std::wstring_view,0>(Src, &v7);
  if ( v1 )
    std::wstring::append(Src, L"}");
  std::wstring::_Move_assign(lpsz, Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  v2 = (const OLECHAR *)lpsz;
  if ( v9 >= 8 )
    v2 = lpsz[0];
  v3 = CLSIDFromString(v2, &pclsid);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E6,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)(unsigned int)v3,
      v6);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpsz);
    return v4;
  }
  else
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpsz);
    return 0LL;
  }
}
