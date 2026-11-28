/*
 * XREFs of ?ToString@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802D4550
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  __int16 *appended; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // r8
  const char *v14; // r9
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rsi
  __int64 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // rcx
  __m128i v28; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __int128 v30; // [rsp+40h] [rbp-9h]
  int v31; // [rsp+50h] [rbp+7h]
  __int64 v32; // [rsp+58h] [rbp+Fh]
  __int64 v33[4]; // [rsp+60h] [rbp+17h] BYREF

  v28.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v31 = 0x200000;
  v32 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v33);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v28.m128i_i64[0] = (__int64)v4;
  v28.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v28, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"StopTimeTravelDebuggingAction: ", v11, v12);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"ProcessId = ", v13, v14);
  v18 = (_QWORD *)(a1 + 128);
  v19 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v18 = (_QWORD *)*v18;
  v28.m128i_i64[0] = (__int64)v18;
  v28.m128i_i64[1] = v19;
  Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v28, v16, v17);
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"StartScenarioGuid = ", v20, v21);
  v23 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v33, a1 + 160, 1u);
  v26 = v23[2];
  if ( (unsigned __int64)v23[3] >= 8 )
    v23 = (__int64 *)*v23;
  v28.m128i_i64[0] = (__int64)v23;
  v28.m128i_i64[1] = v26;
  Microsoft::Diagnostics::WideStringStream::AppendString(v22, &v28, v24, v25);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
  *a2 = Src;
  a2[1] = v30;
  *(_QWORD *)&v30 = 0LL;
  *((_QWORD *)&v30 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
