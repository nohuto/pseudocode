/*
 * XREFs of ?ToString@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180312140
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18002F18C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180246C40 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *appended; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // r8
  const char *v13; // r9
  __int16 *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *v19; // rax
  __int16 *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __m128i v24; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v25[2]; // [rsp+38h] [rbp-21h] BYREF
  __int128 Src; // [rsp+48h] [rbp-11h] BYREF
  __m128i si128; // [rsp+58h] [rbp-1h]
  int v28; // [rsp+68h] [rbp+Fh]
  __int64 v29; // [rsp+70h] [rbp+17h]
  _OWORD v30[2]; // [rsp+78h] [rbp+1Fh] BYREF

  v24.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v28 = 0x200000;
  v29 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v30);
  v24 = *(__m128i *)std::wstring::operator std::wstring_view(v4, v25);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v24, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processIdExpansionString=", v10, v11);
  v24 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), v25);
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v24, (__int64)v12, v13);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, L", ", v15, v16);
  if ( *(_BYTE *)(a1 + 164) )
  {
    v19 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"snapshotType=", v17, v18);
    v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, *(_DWORD *)(a1 + 160));
    Microsoft::Diagnostics::WideStringStream::operator<<(v20, L", ", v21, v22);
  }
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
