/*
 * XREFs of ?ToString@StartTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802E6910
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800FDA84 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::StartTraceActionDef::ToString(__int64 a1, _OWORD *a2)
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
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // rax
  __int16 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // r8
  const char *v26; // r9
  __int16 *v27; // rax
  __int16 *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // r8
  const char *v32; // r9
  __int16 *v33; // rax
  __int16 *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __int64 v37; // r8
  const char *v38; // r9
  __int16 *v39; // rax
  __m128i v41; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __int128 v43; // [rsp+40h] [rbp-9h]
  int v44; // [rsp+50h] [rbp+7h]
  __int64 v45; // [rsp+58h] [rbp+Fh]
  _OWORD v46[2]; // [rsp+60h] [rbp+17h] BYREF

  v41.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v44 = 0x200000;
  v45 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v46);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v41.m128i_i64[0] = (__int64)v4;
  v41.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v41, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"StartTraceAction: ", v11, v12);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"traceProfileHash=", v13, v14);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(_QWORD *)(a1 + 128));
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L", ", v17, v18);
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"maximumDurationSec=", v19, v20);
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(_QWORD *)(a1 + 136));
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, L", ", v23, v24);
  v27 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"tracePriority=", v25, v26);
  v28 = Microsoft::Diagnostics::WideStringStream::operator<<(v27, *(unsigned __int8 *)(a1 + 144));
  Microsoft::Diagnostics::WideStringStream::operator<<(v28, L", ", v29, v30);
  v33 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"isAutoLogger=", v31, v32);
  v34 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v33, *(unsigned __int8 *)(a1 + 145));
  Microsoft::Diagnostics::WideStringStream::operator<<(v34, L", ", v35, v36);
  v39 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"overrideBufferCapPermil=", v37, v38);
  Microsoft::Diagnostics::WideStringStream::operator<<(v39, *(_DWORD *)(a1 + 148));
  *a2 = Src;
  a2[1] = v43;
  *(_QWORD *)&v43 = 0LL;
  *((_QWORD *)&v43 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
