/*
 * XREFs of ?ToString@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802D7600
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800FDA84 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::StopSnapshotActionDef::ToString(__int64 a1, _OWORD *a2)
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
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  __int16 *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // r8
  const char *v22; // r9
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  _QWORD *v26; // rcx
  __int64 v27; // rdx
  __int16 *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // r8
  const char *v32; // r9
  __int16 *v33; // rax
  __int16 *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __m128i v38; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __int128 v40; // [rsp+40h] [rbp-9h]
  int v41; // [rsp+50h] [rbp+7h]
  __int64 v42; // [rsp+58h] [rbp+Fh]
  _OWORD v43[2]; // [rsp+60h] [rbp+17h] BYREF

  v38.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v41 = 0x200000;
  v42 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v43);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v38.m128i_i64[0] = (__int64)v4;
  v38.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v38, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processName=", v11, v12);
  v16 = (_QWORD *)(a1 + 128);
  v17 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v16 = (_QWORD *)*v16;
  v38.m128i_i64[0] = (__int64)v16;
  v38.m128i_i64[1] = v17;
  v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v13, &v38, v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, L", ", v19, v20);
  v23 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processIdExpansionString=", v21, v22);
  v26 = (_QWORD *)(a1 + 160);
  v27 = *(_QWORD *)(a1 + 176);
  if ( *(_QWORD *)(a1 + 184) >= 8uLL )
    v26 = (_QWORD *)*v26;
  v38.m128i_i64[0] = (__int64)v26;
  v38.m128i_i64[1] = v27;
  v28 = Microsoft::Diagnostics::WideStringStream::AppendString(v23, &v38, v24, v25);
  Microsoft::Diagnostics::WideStringStream::operator<<(v28, L", ", v29, v30);
  if ( *(_BYTE *)(a1 + 196) )
  {
    v33 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"snapshotType=", v31, v32);
    v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v33, *(_DWORD *)(a1 + 192));
    Microsoft::Diagnostics::WideStringStream::operator<<(v34, L", ", v35, v36);
  }
  *a2 = Src;
  a2[1] = v40;
  *(_QWORD *)&v40 = 0LL;
  *((_QWORD *)&v40 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
