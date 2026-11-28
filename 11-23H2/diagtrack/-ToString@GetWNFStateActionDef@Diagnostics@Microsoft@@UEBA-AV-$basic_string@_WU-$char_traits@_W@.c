/*
 * XREFs of ?ToString@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18031C860
 * Callers:
 *     <none>
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18002F18C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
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
_QWORD *__fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ToString(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *appended; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int *v15; // r14
  unsigned int *i; // rbx
  __int16 *v17; // rax
  __int16 *v18; // rax
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int16 *v25; // rbx
  _QWORD *v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  __int64 v29; // r8
  const char *v30; // r9
  __int16 *v31; // r8
  const char *v32; // r9
  __int64 v33; // r8
  const char *v34; // r9
  __int16 *v35; // rax
  __m128i v37; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v38[2]; // [rsp+38h] [rbp-31h] BYREF
  __int16 Src[16]; // [rsp+48h] [rbp-21h] BYREF
  int v40; // [rsp+68h] [rbp-1h]
  __int64 v41; // [rsp+70h] [rbp+7h]
  _OWORD v42[2]; // [rsp+78h] [rbp+Fh] BYREF

  v37.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(Src, &LocaleName);
  v40 = 0x200000;
  v41 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v42);
  v37 = *(__m128i *)std::wstring::operator std::wstring_view(v4, v38);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v37, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"uploadAsHexString=", v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, *(_BYTE *)(a1 + 128));
  v15 = *(unsigned int **)(a1 + 144);
  for ( i = *(unsigned int **)(a1 + 136); i != v15; ++i )
  {
    v17 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfBufferType=", v13, v14);
    Microsoft::Diagnostics::WideStringStream::operator<<(v17, *i);
  }
  v18 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfStateName=", v13, v14);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, *(_DWORD *)(a1 + 160));
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L" ", v20, v21);
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, *(_DWORD *)(a1 + 164));
  if ( *(_BYTE *)(a1 + 184) )
  {
    v25 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfTypeId=", v23, v24);
    v26 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v42, a1 + 168, 1u);
    v37 = *(__m128i *)std::wstring::operator std::wstring_view(v26, v38);
    Microsoft::Diagnostics::WideStringStream::AppendString(v25, &v37, v27, v28);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfTypeId=<None>", v23, v24);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfExplicitScopeString=", v29, v30);
  v37 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 192), v38);
  Microsoft::Diagnostics::WideStringStream::AppendString(v31, &v37, (__int64)v31, v32);
  v35 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfExplicitScopeType=", v33, v34);
  Microsoft::Diagnostics::WideStringStream::operator<<(v35, *(unsigned __int16 *)(a1 + 224));
  Microsoft::Diagnostics::WideStringStream::str(Src, a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
