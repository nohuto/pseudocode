/*
 * XREFs of ?ToString@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802EAD90
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800692E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180115C48 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::ToString(__int64 a1, _QWORD *a2)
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
  __int16 *v21; // rax
  __int16 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // r8
  const char *v26; // r9
  __int16 *v27; // rax
  __int16 *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // r8
  const char *v32; // r9
  __int16 *v33; // rax
  __int16 *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __int64 v37; // r8
  const char *v38; // r9
  __int16 *v39; // rax
  __int16 *v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  __int64 v43; // r8
  const char *v44; // r9
  __int16 *v45; // rax
  __int16 *v46; // rax
  __int64 v47; // r8
  const char *v48; // r9
  __int64 v49; // r8
  const char *v50; // r9
  __int16 *v51; // rsi
  __int64 *v52; // rax
  __int64 v53; // r8
  const char *v54; // r9
  __int64 v55; // rcx
  __int16 *v56; // rax
  __int64 v57; // r8
  const char *v58; // r9
  __int64 v59; // r8
  const char *v60; // r9
  __int16 *v61; // rax
  __m128i v63; // [rsp+20h] [rbp-29h] BYREF
  __int16 Src[16]; // [rsp+30h] [rbp-19h] BYREF
  int v65; // [rsp+50h] [rbp+7h]
  __int64 v66; // [rsp+58h] [rbp+Fh]
  __int64 v67[4]; // [rsp+60h] [rbp+17h] BYREF

  v63.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(Src, &LocaleName);
  v65 = 0x200000;
  v66 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v67);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v63.m128i_i64[0] = (__int64)v4;
  v63.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v63, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"SnapFileBackedTraceAction: ", v11, v12);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"profileHash=", v13, v14);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(_QWORD *)(a1 + 128));
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L", ", v17, v18);
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"saveToLocalStore=", v19, v20);
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(_BYTE *)(a1 + 136));
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, L", ", v23, v24);
  v27 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"isAutoLogger=", v25, v26);
  v28 = Microsoft::Diagnostics::WideStringStream::operator<<(v27, *(_BYTE *)(a1 + 137));
  Microsoft::Diagnostics::WideStringStream::operator<<(v28, L", ", v29, v30);
  v33 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"requireExclusive=", v31, v32);
  v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v33, *(_BYTE *)(a1 + 138));
  Microsoft::Diagnostics::WideStringStream::operator<<(v34, L", ", v35, v36);
  v39 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"requireNgenPdbs=", v37, v38);
  v40 = Microsoft::Diagnostics::WideStringStream::operator<<(v39, *(_BYTE *)(a1 + 139));
  Microsoft::Diagnostics::WideStringStream::operator<<(v40, L", ", v41, v42);
  v45 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"minimumViableTraceDurationFileTime=", v43, v44);
  v46 = Microsoft::Diagnostics::WideStringStream::operator<<(v45, *(_QWORD *)(a1 + 144));
  Microsoft::Diagnostics::WideStringStream::operator<<(v46, L", ", v47, v48);
  v51 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"owningTraceProfileScenarioId=", v49, v50);
  v52 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v67, a1 + 152, 1u);
  v55 = v52[2];
  if ( (unsigned __int64)v52[3] >= 8 )
    v52 = (__int64 *)*v52;
  v63.m128i_i64[0] = (__int64)v52;
  v63.m128i_i64[1] = v55;
  v56 = Microsoft::Diagnostics::WideStringStream::AppendString(v51, &v63, v53, v54);
  Microsoft::Diagnostics::WideStringStream::operator<<(v56, L", ", v57, v58);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
  v61 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"overrideBufferCapPermil=", v59, v60);
  Microsoft::Diagnostics::WideStringStream::operator<<(v61, *(_DWORD *)(a1 + 168));
  Microsoft::Diagnostics::WideStringStream::str(Src, a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
