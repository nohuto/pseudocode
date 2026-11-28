/*
 * XREFs of ?ToString@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802CEC30
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::ToString(_QWORD *a1, _OWORD *a2)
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
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int16 *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // r8
  const char *v24; // r9
  __int16 *v25; // rax
  const char *v26; // r9
  _QWORD *v27; // rcx
  __int64 v28; // r8
  __int16 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __m128i v33; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __int128 v35; // [rsp+40h] [rbp-9h]
  int v36; // [rsp+50h] [rbp+7h]
  __int64 v37; // [rsp+58h] [rbp+Fh]
  _OWORD v38[2]; // [rsp+60h] [rbp+17h] BYREF

  v33.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v36 = 0x200000;
  v37 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString((__int64)a1, v38);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v33.m128i_i64[0] = (__int64)v4;
  v33.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v33, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"RunExeWithArgsAction: ", v11, v12);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"exeName=", v13, v14);
  v18 = a1 + 16;
  v19 = a1[18];
  if ( a1[19] >= 8uLL )
    v18 = (_QWORD *)*v18;
  v33.m128i_i64[0] = (__int64)v18;
  v33.m128i_i64[1] = v19;
  v20 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v33, v16, v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v20, L"; ", v21, v22);
  v25 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"commandLine=", v23, v24);
  v27 = a1 + 21;
  v28 = a1[23];
  if ( a1[24] >= 8uLL )
    v27 = (_QWORD *)*v27;
  v33.m128i_i64[0] = (__int64)v27;
  v33.m128i_i64[1] = v28;
  v29 = Microsoft::Diagnostics::WideStringStream::AppendString(v25, &v33, v28, v26);
  Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"; ", v30, v31);
  *a2 = Src;
  a2[1] = v35;
  *(_QWORD *)&v35 = 0LL;
  *((_QWORD *)&v35 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
