/*
 * XREFs of ?ToString@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802D3270
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::ToString(__int64 a1, _OWORD *a2)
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
  const char *v16; // r9
  _QWORD *v17; // rcx
  __int64 v18; // r8
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // r8
  const char *v23; // r9
  __int16 *v24; // rax
  __m128i v26; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __int128 v28; // [rsp+40h] [rbp-9h]
  int v29; // [rsp+50h] [rbp+7h]
  __int64 v30; // [rsp+58h] [rbp+Fh]
  _OWORD v31[2]; // [rsp+60h] [rbp+17h] BYREF

  v26.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v29 = 0x200000;
  v30 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v31);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v26.m128i_i64[0] = (__int64)v4;
  v26.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v26, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"StartTimeTravelDebuggingAction: ", v11, v12);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"ProcessId = ", v13, v14);
  v17 = (_QWORD *)(a1 + 128);
  v18 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v17 = (_QWORD *)*v17;
  v26.m128i_i64[0] = (__int64)v17;
  v26.m128i_i64[1] = v18;
  v19 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v26, v18, v16);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, L"; ", v20, v21);
  v24 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"TraceExpireSec = ", v22, v23);
  Microsoft::Diagnostics::WideStringStream::operator<<(v24, *(_DWORD *)(a1 + 160));
  *a2 = Src;
  a2[1] = v28;
  *(_QWORD *)&v28 = 0LL;
  *((_QWORD *)&v28 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
