/*
 * XREFs of ?ToString@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18031B730
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180045BA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180247DC0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::ToString(__int64 a1, _OWORD *a2)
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
  __int64 v16; // r8
  const char *v17; // r9
  __int16 *v18; // r8
  const char *v19; // r9
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rax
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
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"GetMemoryInfoAction: ", v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"pidExpansionString=", v12, v13);
  v24 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), v25);
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v24, (__int64)v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processNameSubstring=", v16, v17);
  v24 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 160), v25);
  Microsoft::Diagnostics::WideStringStream::AppendString(v18, &v24, (__int64)v18, v19);
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"skipProcessEnumeration=", v20, v21);
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, *(_BYTE *)(a1 + 193));
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
