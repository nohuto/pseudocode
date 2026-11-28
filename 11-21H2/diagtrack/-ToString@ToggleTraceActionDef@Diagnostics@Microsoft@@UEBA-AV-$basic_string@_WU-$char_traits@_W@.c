/*
 * XREFs of ?ToString@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802E8E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800FDA84 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180115C48 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ToggleTraceActionDef::ToString(__int64 a1, _OWORD *a2)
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
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // rsi
  __int64 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // rcx
  __int16 *v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  __int64 v29; // r8
  const char *v30; // r9
  __int16 *v31; // rax
  __int16 *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  __int64 v35; // r8
  const char *v36; // r9
  __int16 *v37; // rax
  __int16 *v38; // rax
  __int64 v39; // r8
  const char *v40; // r9
  __int64 v41; // r8
  const char *v42; // r9
  __int16 *v43; // rax
  __int16 *v44; // rax
  __int64 v45; // r8
  const char *v46; // r9
  __int64 v47; // r8
  const char *v48; // r9
  __int16 *v49; // rax
  __int16 *v50; // rax
  __int64 v51; // r8
  const char *v52; // r9
  __int64 v53; // r8
  const char *v54; // r9
  __int16 *v55; // rax
  __int16 *v56; // rax
  __int64 v57; // r8
  const char *v58; // r9
  __int64 v59; // r8
  const char *v60; // r9
  __int16 *v61; // rax
  __m128i v63; // [rsp+20h] [rbp-39h] BYREF
  __int128 Src; // [rsp+30h] [rbp-29h] BYREF
  __int128 v65; // [rsp+40h] [rbp-19h]
  int v66; // [rsp+50h] [rbp-9h]
  __int64 v67; // [rsp+58h] [rbp-1h]
  __int64 v68[4]; // [rsp+60h] [rbp+7h] BYREF

  v63.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v66 = 0x200000;
  v67 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v68);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v63.m128i_i64[0] = (__int64)v4;
  v63.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v63, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"ToggleTraceAction: ", v11, v12);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"profileHash=", v13, v14);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(_QWORD *)(a1 + 128));
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L", ", v17, v18);
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)&Src,
          L"owningTraceProfileScenarioId=",
          v19,
          v20);
  v22 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v68, a1 + 136, 1u);
  v25 = v22[2];
  if ( (unsigned __int64)v22[3] >= 8 )
    v22 = (__int64 *)*v22;
  v63.m128i_i64[0] = (__int64)v22;
  v63.m128i_i64[1] = v25;
  v26 = Microsoft::Diagnostics::WideStringStream::AppendString(v21, &v63, v23, v24);
  Microsoft::Diagnostics::WideStringStream::operator<<(v26, L", ", v27, v28);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  v31 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"maximumDurationFiletime=", v29, v30);
  v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, *(_QWORD *)(a1 + 152));
  Microsoft::Diagnostics::WideStringStream::operator<<(v32, L", ", v33, v34);
  v37 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"tracePriority=", v35, v36);
  v38 = Microsoft::Diagnostics::WideStringStream::operator<<(v37, *(unsigned __int8 *)(a1 + 160));
  Microsoft::Diagnostics::WideStringStream::operator<<(v38, L", ", v39, v40);
  v43 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"isAutoLogger=", v41, v42);
  v44 = Microsoft::Diagnostics::WideStringStream::operator<<(v43, *(_BYTE *)(a1 + 161));
  Microsoft::Diagnostics::WideStringStream::operator<<(v44, L", ", v45, v46);
  v49 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"requireExclusive=", v47, v48);
  v50 = Microsoft::Diagnostics::WideStringStream::operator<<(v49, *(_BYTE *)(a1 + 162));
  Microsoft::Diagnostics::WideStringStream::operator<<(v50, L", ", v51, v52);
  v55 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)&Src,
          L"minimumViableTraceDurationFiletime=",
          v53,
          v54);
  v56 = Microsoft::Diagnostics::WideStringStream::operator<<(v55, *(_QWORD *)(a1 + 168));
  Microsoft::Diagnostics::WideStringStream::operator<<(v56, L", ", v57, v58);
  v61 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"overrideBufferCapPermil=", v59, v60);
  Microsoft::Diagnostics::WideStringStream::operator<<(v61, *(_DWORD *)(a1 + 176));
  *a2 = Src;
  a2[1] = v65;
  *(_QWORD *)&v65 = 0LL;
  *((_QWORD *)&v65 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
