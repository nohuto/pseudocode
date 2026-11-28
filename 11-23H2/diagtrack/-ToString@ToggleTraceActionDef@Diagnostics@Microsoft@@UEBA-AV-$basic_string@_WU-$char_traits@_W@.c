/*
 * XREFs of ?ToString@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180323F40
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18002F18C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180045BA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180246C40 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ToggleTraceActionDef::ToString(__int64 a1, _OWORD *a2)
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
  __int16 *v14; // rax
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // r8
  const char *v19; // r9
  __int16 *v20; // rbx
  _QWORD *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int16 *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  __int64 v27; // r8
  const char *v28; // r9
  __int16 *v29; // rax
  __int16 *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  __int64 v33; // r8
  const char *v34; // r9
  __int16 *v35; // rax
  __int16 *v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // r8
  const char *v40; // r9
  __int16 *v41; // rax
  __int16 *v42; // rax
  __int64 v43; // r8
  const char *v44; // r9
  __int64 v45; // r8
  const char *v46; // r9
  __int16 *v47; // rax
  __int16 *v48; // rax
  __int64 v49; // r8
  const char *v50; // r9
  __int64 v51; // r8
  const char *v52; // r9
  __int16 *v53; // rax
  __int16 *v54; // rax
  __int64 v55; // r8
  const char *v56; // r9
  __int64 v57; // r8
  const char *v58; // r9
  __int16 *v59; // rax
  __m128i v61; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v62[2]; // [rsp+38h] [rbp-31h] BYREF
  __int128 Src; // [rsp+48h] [rbp-21h] BYREF
  __m128i si128; // [rsp+58h] [rbp-11h]
  int v65; // [rsp+68h] [rbp-1h]
  __int64 v66; // [rsp+70h] [rbp+7h]
  _OWORD v67[2]; // [rsp+78h] [rbp+Fh] BYREF

  v61.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v65 = 0x200000;
  v66 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v67);
  v61 = *(__m128i *)std::wstring::operator std::wstring_view(v4, v62);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v61, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"ToggleTraceAction: ", v10, v11);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"profileHash=", v12, v13);
  v15 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(_QWORD *)(a1 + 128));
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, L", ", v16, v17);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)&Src,
          L"owningTraceProfileScenarioId=",
          v18,
          v19);
  v21 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v67, a1 + 136, 1u);
  v61 = *(__m128i *)std::wstring::operator std::wstring_view(v21, v62);
  v24 = Microsoft::Diagnostics::WideStringStream::AppendString(v20, &v61, v22, v23);
  Microsoft::Diagnostics::WideStringStream::operator<<(v24, L", ", v25, v26);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
  v29 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"maximumDurationFiletime=", v27, v28);
  v30 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v29, *(_QWORD *)(a1 + 152));
  Microsoft::Diagnostics::WideStringStream::operator<<(v30, L", ", v31, v32);
  v35 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"tracePriority=", v33, v34);
  v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v35, *(unsigned __int8 *)(a1 + 160));
  Microsoft::Diagnostics::WideStringStream::operator<<(v36, L", ", v37, v38);
  v41 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"isAutoLogger=", v39, v40);
  v42 = Microsoft::Diagnostics::WideStringStream::operator<<(v41, *(_BYTE *)(a1 + 161));
  Microsoft::Diagnostics::WideStringStream::operator<<(v42, L", ", v43, v44);
  v47 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"requireExclusive=", v45, v46);
  v48 = Microsoft::Diagnostics::WideStringStream::operator<<(v47, *(_BYTE *)(a1 + 162));
  Microsoft::Diagnostics::WideStringStream::operator<<(v48, L", ", v49, v50);
  v53 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)&Src,
          L"minimumViableTraceDurationFiletime=",
          v51,
          v52);
  v54 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v53, *(_QWORD *)(a1 + 168));
  Microsoft::Diagnostics::WideStringStream::operator<<(v54, L", ", v55, v56);
  v59 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"overrideBufferCapPermil=", v57, v58);
  Microsoft::Diagnostics::WideStringStream::operator<<(v59, *(_DWORD *)(a1 + 176));
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
