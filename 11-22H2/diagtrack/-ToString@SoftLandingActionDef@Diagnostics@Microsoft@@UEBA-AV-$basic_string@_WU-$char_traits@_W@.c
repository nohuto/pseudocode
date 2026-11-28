/*
 * XREFs of ?ToString@SoftLandingActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18032D030
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081764 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180247DC0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::SoftLandingActionDef::ToString(__int64 a1, _QWORD *a2)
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
  __int64 v18; // r8
  const char *v19; // r9
  wchar_t *v20; // rdx
  __m128i v22; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v23[2]; // [rsp+38h] [rbp-21h] BYREF
  __int16 Src[16]; // [rsp+48h] [rbp-11h] BYREF
  int v25; // [rsp+68h] [rbp+Fh]
  __int64 v26; // [rsp+70h] [rbp+17h]
  _OWORD v27[2]; // [rsp+78h] [rbp+1Fh] BYREF

  v22.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(Src, &LocaleName);
  v25 = 0x200000;
  v26 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v27);
  v22 = *(__m128i *)std::wstring::operator std::wstring_view(v4, v23);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v22, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"SoftLandingAction: ", v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"CampaignId=", v12, v13);
  v22 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), v23);
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v22, (__int64)v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ruleType=", v16, v17);
  switch ( *(_DWORD *)(a1 + 160) )
  {
    case 1:
      v20 = L"Show;";
      goto LABEL_7;
    case 2:
      v20 = L"Hide;";
      goto LABEL_7;
    case 3:
      v20 = L"Withdraw;";
LABEL_7:
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, v20, v18, v19);
      break;
  }
  Microsoft::Diagnostics::WideStringStream::str(Src, a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
