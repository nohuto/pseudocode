/*
 * XREFs of ?ToString@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802221E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180246C40 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *appended; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *v14; // r8
  const char *v15; // r9
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // rbx
  _QWORD *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __m128i v26; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v27[2]; // [rsp+38h] [rbp-21h] BYREF
  __int128 Src; // [rsp+48h] [rbp-11h] BYREF
  __m128i si128; // [rsp+58h] [rbp-1h]
  int v30; // [rsp+68h] [rbp+Fh]
  __int64 v31; // [rsp+70h] [rbp+17h]
  _QWORD v32[4]; // [rsp+78h] [rbp+1Fh] BYREF

  v26.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v30 = 0x200000;
  v31 = 0LL;
  v4 = (_QWORD *)Microsoft::Diagnostics::IActionDef::ToString(a1, v32);
  v26 = *(__m128i *)std::wstring::operator std::wstring_view(v4, v27);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v26, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"GetAgentDiagnosticsActionDef: ", v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"OutputPath=", v12, v13);
  v26 = *(__m128i *)std::wstring::operator std::wstring_view(*(_QWORD **)(a1 + 128), v27);
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v26, (__int64)v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L", ", v17, v18);
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"ScenarioInstanceId=", v19, v20);
  v22 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v32, a1 + 144, 1u);
  v26 = *(__m128i *)std::wstring::operator std::wstring_view(v22, v27);
  Microsoft::Diagnostics::WideStringStream::AppendString(v21, &v26, v23, v24);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
