/*
 * XREFs of ?ToString@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1803132C0
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18002F18C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180247DC0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::StartSnapshotActionDef::ToString(__int64 a1, _OWORD *a2)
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
  __int16 *v21; // r8
  const char *v22; // r9
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // r8
  const char *v27; // r9
  __int16 *v28; // rax
  __int16 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int16 *v32; // rax
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  __int64 v36; // r8
  const char *v37; // r9
  __int16 *v38; // rax
  __m128i v40; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v41[2]; // [rsp+38h] [rbp-21h] BYREF
  __int128 Src; // [rsp+48h] [rbp-11h] BYREF
  __m128i si128; // [rsp+58h] [rbp-1h]
  int v44; // [rsp+68h] [rbp+Fh]
  __int64 v45; // [rsp+70h] [rbp+17h]
  _OWORD v46[2]; // [rsp+78h] [rbp+1Fh] BYREF

  v40.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v44 = 0x200000;
  v45 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v46);
  v40 = *(__m128i *)std::wstring::operator std::wstring_view(v4, v41);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v40, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"StartSnapshotAction: ", v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processName=", v12, v13);
  v40 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 136), v41);
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v40, (__int64)v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L", ", v17, v18);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processIdExpansionString=", v19, v20);
  v40 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 168), v41);
  v23 = Microsoft::Diagnostics::WideStringStream::AppendString(v21, &v40, (__int64)v21, v22);
  Microsoft::Diagnostics::WideStringStream::operator<<(v23, L", ", v24, v25);
  if ( *(_BYTE *)(a1 + 132) )
  {
    v28 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"snapshotType=", v26, v27);
    v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, *(_DWORD *)(a1 + 128));
    Microsoft::Diagnostics::WideStringStream::operator<<(v29, L", ", v30, v31);
  }
  v32 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"includeRunningProcesses=", v26, v27);
  v33 = Microsoft::Diagnostics::WideStringStream::operator<<(v32, *(unsigned __int8 *)(a1 + 208));
  Microsoft::Diagnostics::WideStringStream::operator<<(v33, L", ", v34, v35);
  v38 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"includeFutureProcesses=", v36, v37);
  Microsoft::Diagnostics::WideStringStream::operator<<(v38, *(unsigned __int8 *)(a1 + 209));
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
