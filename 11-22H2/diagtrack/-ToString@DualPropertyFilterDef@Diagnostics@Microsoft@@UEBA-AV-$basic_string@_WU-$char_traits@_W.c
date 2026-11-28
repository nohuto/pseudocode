/*
 * XREFs of ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18003F630
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18003DF58 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV-$bas.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18003E1DC (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ToString(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  char v6; // al
  __int16 *v7; // r8
  const char *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int64 *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *v19; // rcx
  __int64 v20; // r8
  const char *v21; // r9
  _QWORD *v22; // rax
  __int16 *appended; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int16 *v26; // r8
  const char *v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rax
  __int16 *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  __int64 v33; // r8
  const char *v34; // r9
  void **v35; // rax
  __int64 v36; // r8
  const char *v37; // r9
  __int64 v38; // r8
  const char *v39; // r9
  char v40; // al
  __int16 *v41; // r8
  const char *v42; // r9
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // r8
  const char *v46; // r9
  __int64 *v47; // rbx
  __int64 v48; // rax
  __int64 v49; // r8
  const char *v50; // r9
  __int64 v51; // r8
  const char *v52; // r9
  __int16 *v53; // rcx
  __int64 v54; // r8
  const char *v55; // r9
  _QWORD *v56; // rax
  __int16 *v57; // rax
  __int64 v58; // r8
  const char *v59; // r9
  __int16 *v60; // r8
  const char *v61; // r9
  __int64 v62; // rcx
  __int64 v63; // rax
  __int16 *v64; // rax
  __int64 v65; // r8
  const char *v66; // r9
  __int16 *v68; // rax
  __int16 *v69; // rax
  __int64 v70; // r8
  const char *v71; // r9
  __int16 *v72; // r8
  const char *v73; // r9
  __int16 *v74; // rax
  __int16 *v75; // rax
  __int64 v76; // r8
  const char *v77; // r9
  __int16 *v78; // r8
  const char *v79; // r9
  __m128i v80; // [rsp+20h] [rbp-69h] BYREF
  __m128i v81; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v82[2]; // [rsp+48h] [rbp-41h] BYREF
  __int64 v83; // [rsp+58h] [rbp-31h]
  unsigned __int64 v84; // [rsp+60h] [rbp-29h]
  __int16 Src[16]; // [rsp+68h] [rbp-21h] BYREF
  int v86; // [rsp+88h] [rbp-1h]
  __int64 v87; // [rsp+90h] [rbp+7h]
  void *v88[2]; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v89; // [rsp+A8h] [rbp+1Fh]
  unsigned __int64 v90; // [rsp+B0h] [rbp+27h]

  v80.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(Src, &LocaleName);
  v86 = 0x200000;
  v87 = 0LL;
  if ( *(_BYTE *)(a1 + 56) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"(S:", v4, v5);
  }
  else
  {
    v6 = *(_BYTE *)(a1 + 68);
    if ( v6 )
    {
      if ( v6 != 1 )
        goto LABEL_7;
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"(D:COUNT(", v4, v5);
      v80 = *(__m128i *)std::wstring::operator std::wstring_view(a1 + 72, &v81);
    }
    else
    {
      v7 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"(T:", v4, v5);
      v9 = a1 + 72;
      if ( *(_QWORD *)(a1 + 96) >= 8uLL )
        v9 = *(_QWORD *)(a1 + 72);
      v10 = *(_QWORD *)(a1 + 88);
      v80.m128i_i64[0] = v9;
      v80.m128i_i64[1] = v10;
    }
    Microsoft::Diagnostics::WideStringStream::AppendString(v7, &v80, (__int64)v7, v8);
  }
LABEL_7:
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"[", v4, v5);
  v13 = *(__int64 **)(a1 + 168);
  while ( v13 != *(__int64 **)(a1 + 176) )
  {
    v14 = (__int64)v13;
    if ( (unsigned __int64)v13[3] >= 8 )
      v14 = *v13;
    v80.m128i_i64[0] = v14;
    v80.m128i_i64[1] = v13[2];
    v81 = v80;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v81, v11, v12);
    if ( v13[4] != -1 )
    {
      v68 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"[", v11, v12);
      v69 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v68, v13[4]);
      Microsoft::Diagnostics::WideStringStream::operator<<(v69, L"]", v70, v71);
    }
    v13 += 5;
    if ( v13 != *(__int64 **)(a1 + 176) )
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, L".", v11, v12);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"]", v11, v12);
  if ( *(_QWORD *)(a1 + 120) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"& ", v15, v16);
    v81 = *(__m128i *)std::wstring::operator std::wstring_view(a1 + 104, &v80);
    Microsoft::Diagnostics::WideStringStream::AppendString(v72, &v81, (__int64)v72, v73);
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    v82[0] = 0LL;
    v83 = 0LL;
    v84 = 7LL;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 64), v82);
    v19 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ", v17, v18);
    v22 = v82;
    if ( v84 >= 8 )
      v22 = (_QWORD *)v82[0];
    v80.m128i_i64[0] = (__int64)v22;
    v80.m128i_i64[1] = v83;
    v81 = v80;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v19, &v81, v20, v21);
    v26 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" ", v24, v25);
    v28 = a1 + 136;
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v28 = *(_QWORD *)(a1 + 136);
    v29 = *(_QWORD *)(a1 + 152);
    v80.m128i_i64[0] = v28;
    v80.m128i_i64[1] = v29;
    v81 = v80;
    v30 = Microsoft::Diagnostics::WideStringStream::AppendString(v26, &v81, (__int64)v26, v27);
    Microsoft::Diagnostics::WideStringStream::operator<<(v30, L") ", v31, v32);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v82);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L") ", v15, v16);
  }
  v88[0] = 0LL;
  v89 = 0LL;
  v90 = 7LL;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 192), v88) < 0 )
    std::wstring::assign(v88, &LocaleName);
  v35 = v88;
  if ( v90 >= 8 )
    v35 = (void **)v88[0];
  v80.m128i_i64[0] = (__int64)v35;
  v80.m128i_i64[1] = v89;
  v81 = v80;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v81, v33, v34);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ", v36, v37);
  if ( *(_BYTE *)(a1 + 200) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"(S:", v38, v39);
  }
  else
  {
    v40 = *(_BYTE *)(a1 + 212);
    if ( v40 )
    {
      if ( v40 != 1 )
        goto LABEL_33;
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"(D:COUNT(", v38, v39);
      v81 = *(__m128i *)std::wstring::operator std::wstring_view(a1 + 216, &v80);
    }
    else
    {
      v41 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"(T:", v38, v39);
      v43 = a1 + 216;
      if ( *(_QWORD *)(a1 + 240) >= 8uLL )
        v43 = *(_QWORD *)(a1 + 216);
      v44 = *(_QWORD *)(a1 + 232);
      v80.m128i_i64[0] = v43;
      v80.m128i_i64[1] = v44;
      v81 = v80;
    }
    Microsoft::Diagnostics::WideStringStream::AppendString(v41, &v81, (__int64)v41, v42);
  }
LABEL_33:
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"[", v38, v39);
  v47 = *(__int64 **)(a1 + 312);
  while ( v47 != *(__int64 **)(a1 + 320) )
  {
    v48 = (__int64)v47;
    if ( (unsigned __int64)v47[3] >= 8 )
      v48 = *v47;
    v80.m128i_i64[0] = v48;
    v80.m128i_i64[1] = v47[2];
    v81 = v80;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v81, v45, v46);
    if ( v47[4] != -1 )
    {
      v74 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"[", v45, v46);
      v75 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v74, v47[4]);
      Microsoft::Diagnostics::WideStringStream::operator<<(v75, L"]", v76, v77);
    }
    v47 += 5;
    if ( v47 != *(__int64 **)(a1 + 320) )
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, L".", v45, v46);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"]", v45, v46);
  if ( *(_QWORD *)(a1 + 264) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"& ", v49, v50);
    v81 = *(__m128i *)std::wstring::operator std::wstring_view(a1 + 248, &v80);
    Microsoft::Diagnostics::WideStringStream::AppendString(v78, &v81, (__int64)v78, v79);
  }
  if ( *(_BYTE *)(a1 + 204) )
  {
    v82[0] = 0LL;
    v83 = 0LL;
    v84 = 7LL;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 208), v82);
    v53 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ", v51, v52);
    v56 = v82;
    if ( v84 >= 8 )
      v56 = (_QWORD *)v82[0];
    v80.m128i_i64[0] = (__int64)v56;
    v80.m128i_i64[1] = v83;
    v81 = v80;
    v57 = Microsoft::Diagnostics::WideStringStream::AppendString(v53, &v81, v54, v55);
    v60 = Microsoft::Diagnostics::WideStringStream::operator<<(v57, L" ", v58, v59);
    v62 = a1 + 280;
    if ( *(_QWORD *)(a1 + 304) >= 8uLL )
      v62 = *(_QWORD *)(a1 + 280);
    v63 = *(_QWORD *)(a1 + 296);
    v80.m128i_i64[0] = v62;
    v80.m128i_i64[1] = v63;
    v81 = v80;
    v64 = Microsoft::Diagnostics::WideStringStream::AppendString(v60, &v81, (__int64)v60, v61);
    Microsoft::Diagnostics::WideStringStream::operator<<(v64, L")", v65, v66);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v82);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L")", v49, v50);
  }
  std::wstring::wstring(a2, (__int64)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v88);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
