/*
 * XREFs of ?ToString@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180276C60
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800FDA84 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180115C48 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::TimeTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int16 *v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  __m128i v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // rsi
  __int64 *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int16 *v25; // rsi
  __int64 *v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r8
  const char *v31; // r9
  __int16 *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  __int16 *v35; // rax
  __m128i v37; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __int128 v39; // [rsp+40h] [rbp-9h]
  int v40; // [rsp+50h] [rbp+7h]
  __int64 v41; // [rsp+58h] [rbp+Fh]
  __int64 v42[4]; // [rsp+60h] [rbp+17h] BYREF

  v37.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v40 = 0x200000;
  v41 = 0LL;
  v6 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"name=", v4, v5);
  v9.m128i_i64[0] = a1 + 928;
  if ( *(_QWORD *)(a1 + 952) >= 8uLL )
    v9.m128i_i64[0] = *(_QWORD *)v9.m128i_i64[0];
  v9.m128i_i64[1] = *(_QWORD *)(a1 + 944);
  v37 = v9;
  Microsoft::Diagnostics::WideStringStream::AppendString(v6, &v37, v7, v8);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ownerScenarioId=", v10, v11);
  v13 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v42, a1 + 992, 1u);
  v16 = v13[2];
  if ( (unsigned __int64)v13[3] >= 8 )
    v13 = (__int64 *)*v13;
  v37.m128i_i64[0] = (__int64)v13;
  v37.m128i_i64[1] = v16;
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v37, v14, v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ownerStateOrdinal=", v17, v18);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, *(unsigned __int8 *)(a1 + 969));
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ownerTransitionHash=", v20, v21);
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, *(_QWORD *)(a1 + 976));
  v25 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ownerScenarioInstanceId=", v23, v24);
  v26 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v42, a1 + 1008, 1u);
  v29 = v26[2];
  if ( (unsigned __int64)v26[3] >= 8 )
    v26 = (__int64 *)*v26;
  v37.m128i_i64[0] = (__int64)v26;
  v37.m128i_i64[1] = v29;
  Microsoft::Diagnostics::WideStringStream::AppendString(v25, &v37, v27, v28);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
  v32 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" durationMs=", v30, v31);
  Microsoft::Diagnostics::WideStringStream::operator<<(v32, *(_QWORD *)(a1 + 984));
  v35 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" allowsCoalescing=", v33, v34);
  Microsoft::Diagnostics::WideStringStream::operator<<(v35, *(_BYTE *)(a1 + 968));
  *a2 = Src;
  a2[1] = v39;
  *(_QWORD *)&v39 = 0LL;
  *((_QWORD *)&v39 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
