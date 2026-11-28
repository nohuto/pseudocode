/*
 * XREFs of ?ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180329890
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18007F8CC (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180246C40 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::GetRegKeyActionDef::ToString(_QWORD *a1, _OWORD *a2)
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
  __int16 *v28; // r8
  const char *v29; // r9
  __m128i v31; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v32[2]; // [rsp+38h] [rbp-41h] BYREF
  __int128 Src; // [rsp+48h] [rbp-31h] BYREF
  __m128i v34; // [rsp+58h] [rbp-21h]
  int v35; // [rsp+68h] [rbp-11h]
  __int64 v36; // [rsp+70h] [rbp-9h]
  void *v37[2]; // [rsp+78h] [rbp-1h] BYREF
  __m128i si128; // [rsp+88h] [rbp+Fh]
  _OWORD v39[2]; // [rsp+98h] [rbp+1Fh] BYREF

  v31.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v35 = 0x200000;
  v36 = 0LL;
  v37[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(a1[24], 1, v37) < 0 )
    std::wstring::assign(v37, L"<invalid hive>");
  v4 = Microsoft::Diagnostics::IActionDef::ToString((__int64)a1, v39);
  v31 = *(__m128i *)std::wstring::operator std::wstring_view(v4, v32);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v31, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"GetRegKeyAction: ", v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"hive=", v12, v13);
  v31 = *(__m128i *)std::wstring::operator std::wstring_view(v37, v32);
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v31, (__int64)v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L", ", v17, v18);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"regKey=", v19, v20);
  v31 = *(__m128i *)std::wstring::operator std::wstring_view(a1 + 16, v32);
  v23 = Microsoft::Diagnostics::WideStringStream::AppendString(v21, &v31, (__int64)v21, v22);
  Microsoft::Diagnostics::WideStringStream::operator<<(v23, L", ", v24, v25);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"regKeyValue=", v26, v27);
  v31 = *(__m128i *)std::wstring::operator std::wstring_view(a1 + 20, v32);
  Microsoft::Diagnostics::WideStringStream::AppendString(v28, &v31, (__int64)v28, v29);
  *a2 = Src;
  a2[1] = v34;
  v34 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
