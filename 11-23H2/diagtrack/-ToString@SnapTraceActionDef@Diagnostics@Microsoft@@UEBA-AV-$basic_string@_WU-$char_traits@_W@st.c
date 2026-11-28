/*
 * XREFs of ?ToString@SnapTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180320EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180045BA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18007DD74 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180246C40 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::SnapTraceActionDef::ToString(__int64 a1, _QWORD *a2)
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
  __int16 *v20; // rax
  __int16 *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // r8
  const char *v25; // r9
  __int16 *v26; // rax
  __int16 *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  __int64 v30; // r8
  const char *v31; // r9
  __int16 *v32; // rax
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  __int64 v36; // r8
  const char *v37; // r9
  __int16 *v38; // rax
  __int16 *v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  __int64 v42; // r8
  const char *v43; // r9
  __int16 *v44; // rax
  __int16 *v45; // rax
  __int64 v46; // r8
  const char *v47; // r9
  __int64 v48; // r8
  const char *v49; // r9
  __int16 *v50; // rax
  __m128i v52; // [rsp+30h] [rbp-39h] BYREF
  __int64 v53; // [rsp+40h] [rbp-29h] BYREF
  __int16 Src[16]; // [rsp+50h] [rbp-19h] BYREF
  int v55; // [rsp+70h] [rbp+7h]
  __int64 v56; // [rsp+78h] [rbp+Fh]
  _OWORD v57[2]; // [rsp+80h] [rbp+17h] BYREF

  v52.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(Src, &LocaleName);
  v55 = 0x200000;
  v56 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v57);
  v52 = *(__m128i *)std::wstring::operator std::wstring_view(v4, &v53);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v52, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"SnapTraceAction: ", v10, v11);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"profileHash=", v12, v13);
  v15 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(_QWORD *)(a1 + 136));
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, L", ", v16, v17);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"saveToLocalStore=", v18, v19);
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, *(_BYTE *)(a1 + 128));
  Microsoft::Diagnostics::WideStringStream::operator<<(v21, L", ", v22, v23);
  v26 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"isAutoLogger=", v24, v25);
  v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v26, *(_BYTE *)(a1 + 129));
  Microsoft::Diagnostics::WideStringStream::operator<<(v27, L", ", v28, v29);
  v32 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"requireExclusive=", v30, v31);
  v33 = Microsoft::Diagnostics::WideStringStream::operator<<(v32, *(_BYTE *)(a1 + 130));
  Microsoft::Diagnostics::WideStringStream::operator<<(v33, L", ", v34, v35);
  v38 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"requireNgenPdbs=", v36, v37);
  v39 = Microsoft::Diagnostics::WideStringStream::operator<<(v38, *(_BYTE *)(a1 + 131));
  Microsoft::Diagnostics::WideStringStream::operator<<(v39, L", ", v40, v41);
  v44 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"minimumViableTraceDurationFileTime=", v42, v43);
  v45 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v44, *(_QWORD *)(a1 + 144));
  Microsoft::Diagnostics::WideStringStream::operator<<(v45, L", ", v46, v47);
  v50 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"overrideBufferCapPermil=", v48, v49);
  Microsoft::Diagnostics::WideStringStream::operator<<(v50, *(_DWORD *)(a1 + 152));
  Microsoft::Diagnostics::WideStringStream::str(Src, a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
