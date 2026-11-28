/*
 * XREFs of ?ToString@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802E4310
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023DEA0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x1802E3040 (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::SetRegKeyActionDef::ToString(__int64 a1, _OWORD *a2)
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
  __int64 v36; // r8
  const char *v37; // r9
  __int64 *v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int16 *v41; // rax
  __int64 v42; // r8
  const char *v43; // r9
  __int64 v44; // r8
  const char *v45; // r9
  __int16 *v46; // rax
  __int64 v47; // r8
  const char *v48; // r9
  __int64 v49; // rcx
  __int16 *v50; // rax
  __int64 v51; // r8
  const char *v52; // r9
  __int64 v53; // r8
  const char *v54; // r9
  __int16 *v55; // rbx
  _QWORD *v56; // rax
  __int64 v57; // r8
  const char *v58; // r9
  __int64 v59; // rcx
  __m128i v61; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __int128 v63; // [rsp+40h] [rbp-9h]
  int v64; // [rsp+50h] [rbp+7h]
  __int64 v65; // [rsp+58h] [rbp+Fh]
  _OWORD v66[2]; // [rsp+60h] [rbp+17h] BYREF

  v61.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v64 = 0x200000;
  v65 = 0LL;
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v66);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v61.m128i_i64[0] = (__int64)v4;
  v61.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v61, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v9, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"SetRegKeyAction: ", v11, v12);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"regKey=", v13, v14);
  v18 = (_QWORD *)(a1 + 128);
  v19 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v18 = (_QWORD *)*v18;
  v61.m128i_i64[0] = (__int64)v18;
  v61.m128i_i64[1] = v19;
  v20 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v61, v16, v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v20, L", ", v21, v22);
  v25 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"regValueName=", v23, v24);
  v28 = (_QWORD *)(a1 + 160);
  v29 = *(_QWORD *)(a1 + 176);
  if ( *(_QWORD *)(a1 + 184) >= 8uLL )
    v28 = (_QWORD *)*v28;
  v61.m128i_i64[0] = (__int64)v28;
  v61.m128i_i64[1] = v29;
  v30 = Microsoft::Diagnostics::WideStringStream::AppendString(v25, &v61, v26, v27);
  Microsoft::Diagnostics::WideStringStream::operator<<(v30, L", ", v31, v32);
  v35 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"regValueType=", v33, v34);
  v38 = (__int64 *)(a1 + 192);
  v39 = *(_QWORD *)(a1 + 208);
  v40 = a1 + 192;
  if ( *(_QWORD *)(a1 + 216) >= 8uLL )
    v40 = *v38;
  v61.m128i_i64[0] = v40;
  v61.m128i_i64[1] = v39;
  v41 = Microsoft::Diagnostics::WideStringStream::AppendString(v35, &v61, v36, v37);
  Microsoft::Diagnostics::WideStringStream::operator<<(v41, L", ", v42, v43);
  v46 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"regValue=", v44, v45);
  v49 = *(_QWORD *)(a1 + 208);
  if ( *(_QWORD *)(a1 + 216) >= 8uLL )
    v38 = (__int64 *)*v38;
  v61.m128i_i64[0] = (__int64)v38;
  v61.m128i_i64[1] = v49;
  v50 = Microsoft::Diagnostics::WideStringStream::AppendString(v46, &v61, v47, v48);
  Microsoft::Diagnostics::WideStringStream::operator<<(v50, L", ", v51, v52);
  v55 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"volatile=", v53, v54);
  v56 = Microsoft::Diagnostics::Utils::String::FromBool(v66, *(_BYTE *)(a1 + 256));
  v59 = v56[2];
  if ( v56[3] >= 8uLL )
    v56 = (_QWORD *)*v56;
  v61.m128i_i64[0] = (__int64)v56;
  v61.m128i_i64[1] = v59;
  Microsoft::Diagnostics::WideStringStream::AppendString(v55, &v61, v57, v58);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
  *a2 = Src;
  a2[1] = v63;
  *(_QWORD *)&v63 = 0LL;
  *((_QWORD *)&v63 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
