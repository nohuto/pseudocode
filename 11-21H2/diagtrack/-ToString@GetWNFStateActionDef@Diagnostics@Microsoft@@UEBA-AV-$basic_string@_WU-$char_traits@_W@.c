/*
 * XREFs of ?ToString@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802E1310
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800692E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800FDA84 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180115C48 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ToString(__int64 a1, _QWORD *a2)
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
  __int16 *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  unsigned int *v16; // r14
  unsigned int *i; // rdi
  __int16 *v18; // rax
  __int16 *v19; // rax
  __int16 *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int16 *v26; // rdi
  __int64 *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r8
  const char *v32; // r9
  __int16 *v33; // rcx
  __int64 v34; // r8
  const char *v35; // r9
  __m128i v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  __int16 *v39; // rax
  __m128i v41; // [rsp+20h] [rbp-39h] BYREF
  __int16 Src[16]; // [rsp+30h] [rbp-29h] BYREF
  int v43; // [rsp+50h] [rbp-9h]
  __int64 v44; // [rsp+58h] [rbp-1h]
  __int64 v45[4]; // [rsp+60h] [rbp+7h] BYREF

  v41.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(Src, &LocaleName);
  v43 = 0x200000;
  v44 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v45);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v41.m128i_i64[0] = (__int64)v4;
  v41.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v41, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"uploadAsHexString=", v11, v12);
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, *(_BYTE *)(a1 + 128));
  v16 = *(unsigned int **)(a1 + 144);
  for ( i = *(unsigned int **)(a1 + 136); i != v16; ++i )
  {
    v18 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfBufferType=", v14, v15);
    Microsoft::Diagnostics::WideStringStream::operator<<(v18, *i);
  }
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfStateName=", v14, v15);
  v20 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v19, *(_DWORD *)(a1 + 160));
  v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, L" ", v21, v22);
  Microsoft::Diagnostics::WideStringStream::operator<<(v23, *(_DWORD *)(a1 + 164));
  if ( *(_BYTE *)(a1 + 184) )
  {
    v26 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfTypeId=", v24, v25);
    v27 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v45, a1 + 168, 1u);
    v30 = v27[2];
    if ( (unsigned __int64)v27[3] >= 8 )
      v27 = (__int64 *)*v27;
    v41.m128i_i64[0] = (__int64)v27;
    v41.m128i_i64[1] = v30;
    Microsoft::Diagnostics::WideStringStream::AppendString(v26, &v41, v28, v29);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfTypeId=<None>", v24, v25);
  }
  v33 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfExplicitScopeString=", v31, v32);
  v36.m128i_i64[0] = a1 + 192;
  if ( *(_QWORD *)(a1 + 216) >= 8uLL )
    v36.m128i_i64[0] = *(_QWORD *)v36.m128i_i64[0];
  v36.m128i_i64[1] = *(_QWORD *)(a1 + 208);
  v41 = v36;
  Microsoft::Diagnostics::WideStringStream::AppendString(v33, &v41, v34, v35);
  v39 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"wnfExplicitScopeType=", v37, v38);
  Microsoft::Diagnostics::WideStringStream::operator<<(v39, *(unsigned __int16 *)(a1 + 224));
  Microsoft::Diagnostics::WideStringStream::str(Src, a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
