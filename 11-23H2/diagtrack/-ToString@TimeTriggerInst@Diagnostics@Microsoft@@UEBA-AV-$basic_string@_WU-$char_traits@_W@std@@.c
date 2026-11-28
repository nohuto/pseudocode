/*
 * XREFs of ?ToString@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802B12E0
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18002F18C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180045BA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::TimeTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int16 *v6; // r8
  const char *v7; // r9
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // r8
  const char *v15; // r9
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rbx
  _QWORD *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // r8
  const char *v27; // r9
  __int16 *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int16 *v31; // rax
  __m128i v33; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v34[2]; // [rsp+38h] [rbp-21h] BYREF
  __int128 Src; // [rsp+48h] [rbp-11h] BYREF
  __m128i si128; // [rsp+58h] [rbp-1h]
  int v37; // [rsp+68h] [rbp+Fh]
  __int64 v38; // [rsp+70h] [rbp+17h]
  _QWORD v39[4]; // [rsp+78h] [rbp+1Fh] BYREF

  v33.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v37 = 0x200000;
  v38 = 0LL;
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"name=", v4, v5);
  std::wstring::operator std::wstring_view((_QWORD *)(a1 + 944), &v33);
  Microsoft::Diagnostics::WideStringStream::AppendString(v6, &v33, (__int64)v6, v7);
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ownerScenarioId=", v8, v9);
  v11 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v39, a1 + 1008, 1u);
  v33 = *(__m128i *)std::wstring::operator std::wstring_view(v11, v34);
  Microsoft::Diagnostics::WideStringStream::AppendString(v10, &v33, v12, v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ownerStateOrdinal=", v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, *(unsigned __int8 *)(a1 + 985));
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ownerTransitionHash=", v17, v18);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, *(_QWORD *)(a1 + 992));
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ownerScenarioInstanceId=", v20, v21);
  v23 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v39, a1 + 1024, 1u);
  v33 = *(__m128i *)std::wstring::operator std::wstring_view(v23, v34);
  Microsoft::Diagnostics::WideStringStream::AppendString(v22, &v33, v24, v25);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
  v28 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" durationMs=", v26, v27);
  Microsoft::Diagnostics::WideStringStream::operator<<(v28, *(_QWORD *)(a1 + 1000));
  v31 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" allowsCoalescing=", v29, v30);
  Microsoft::Diagnostics::WideStringStream::operator<<(v31, *(_BYTE *)(a1 + 984));
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
