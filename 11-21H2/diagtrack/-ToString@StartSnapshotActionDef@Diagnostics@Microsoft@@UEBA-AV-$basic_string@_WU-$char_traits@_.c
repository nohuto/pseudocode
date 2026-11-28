/*
 * XREFs of ?ToString@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802D5C20
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800FDA84 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::StartSnapshotActionDef::ToString(__int64 a1, _OWORD *a2)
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
  __int64 v26; // r8
  const char *v27; // r9
  _QWORD *v28; // rcx
  __int64 v29; // rdx
  __int16 *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  __int64 v33; // r8
  const char *v34; // r9
  __int16 *v35; // rax
  __int16 *v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  __int16 *v39; // rax
  __int16 *v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  __int64 v43; // r8
  const char *v44; // r9
  __int16 *v45; // rax
  __m128i v47; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __int128 v49; // [rsp+40h] [rbp-9h]
  int v50; // [rsp+50h] [rbp+7h]
  __int64 v51; // [rsp+58h] [rbp+Fh]
  _OWORD v52[2]; // [rsp+60h] [rbp+17h] BYREF

  v47.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v50 = 0x200000;
  v51 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v52);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v47.m128i_i64[0] = (__int64)v4;
  v47.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v47, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"StartSnapshotAction: ", v11, v12);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processName=", v13, v14);
  v18 = (_QWORD *)(a1 + 136);
  v19 = *(_QWORD *)(a1 + 152);
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v18 = (_QWORD *)*v18;
  v47.m128i_i64[0] = (__int64)v18;
  v47.m128i_i64[1] = v19;
  v20 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v47, v16, v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v20, L", ", v21, v22);
  v25 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"processIdExpansionString=", v23, v24);
  v28 = (_QWORD *)(a1 + 168);
  v29 = *(_QWORD *)(a1 + 184);
  if ( *(_QWORD *)(a1 + 192) >= 8uLL )
    v28 = (_QWORD *)*v28;
  v47.m128i_i64[0] = (__int64)v28;
  v47.m128i_i64[1] = v29;
  v30 = Microsoft::Diagnostics::WideStringStream::AppendString(v25, &v47, v26, v27);
  Microsoft::Diagnostics::WideStringStream::operator<<(v30, L", ", v31, v32);
  if ( *(_BYTE *)(a1 + 132) )
  {
    v35 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"snapshotType=", v33, v34);
    v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v35, *(_DWORD *)(a1 + 128));
    Microsoft::Diagnostics::WideStringStream::operator<<(v36, L", ", v37, v38);
  }
  v39 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"includeRunningProcesses=", v33, v34);
  v40 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v39, *(unsigned __int8 *)(a1 + 208));
  Microsoft::Diagnostics::WideStringStream::operator<<(v40, L", ", v41, v42);
  v45 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"includeFutureProcesses=", v43, v44);
  Microsoft::Diagnostics::WideStringStream::operator<<(v45, *(unsigned __int8 *)(a1 + 209));
  *a2 = Src;
  a2[1] = v49;
  *(_QWORD *)&v49 = 0LL;
  *((_QWORD *)&v49 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
