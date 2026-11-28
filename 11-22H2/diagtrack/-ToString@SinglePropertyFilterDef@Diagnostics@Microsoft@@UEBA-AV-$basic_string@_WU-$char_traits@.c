/*
 * XREFs of ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18003DA90
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18003DF58 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV-$bas.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18003E1DC (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@PEAU32@@Z @ 0x18003F604 (-_Min@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU-$_Tree_node@URuneRang.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ToString(__int64 a1, _QWORD *a2)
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
  _QWORD *v17; // rbx
  __int64 v18; // r14
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // rcx
  __int64 v22; // r8
  const char *v23; // r9
  _QWORD *v24; // rax
  __int16 *appended; // rax
  __int64 v26; // r8
  const char *v27; // r9
  __int16 *v28; // r8
  const char *v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rax
  __int16 *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  __int64 v35; // r8
  const char *v36; // r9
  _QWORD *v37; // rax
  __int64 v38; // r8
  const char *v39; // r9
  __int64 v40; // rcx
  const char *v41; // r9
  __int64 v42; // r8
  __int64 i; // rbx
  __int64 v44; // rbx
  void **v45; // rdi
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 j; // rax
  _QWORD *v50; // rax
  __int16 *v51; // rax
  __int16 *v52; // rax
  __int64 v53; // r8
  const char *v54; // r9
  __int16 *v55; // rcx
  __int64 v56; // r8
  const char *v57; // r9
  __int64 v58; // rax
  __m128i v59; // [rsp+20h] [rbp-69h] BYREF
  __m128i v60; // [rsp+30h] [rbp-59h] BYREF
  void *Src[2]; // [rsp+48h] [rbp-41h] BYREF
  __m128i si128; // [rsp+58h] [rbp-31h]
  int v63; // [rsp+68h] [rbp-21h]
  __int64 v64; // [rsp+70h] [rbp-19h]
  _QWORD v65[2]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v66; // [rsp+88h] [rbp-1h]
  unsigned __int64 v67; // [rsp+90h] [rbp+7h]
  _QWORD v68[2]; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v69; // [rsp+A8h] [rbp+1Fh]
  unsigned __int64 v70; // [rsp+B0h] [rbp+27h]

  v59.m128i_i64[0] = (__int64)a2;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::assign(Src, (void *)&LocaleName);
  v63 = 0x200000;
  v64 = 0LL;
  if ( *(_BYTE *)(a1 + 56) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"(S:", v4, v5);
  }
  else
  {
    v6 = *(_BYTE *)(a1 + 78);
    if ( v6 )
    {
      if ( v6 != 1 )
        goto LABEL_7;
      Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"(D:COUNT(", v4, v5);
      v59 = *(__m128i *)std::wstring::operator std::wstring_view(a1 + 80, &v60);
    }
    else
    {
      v7 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"(T:", v4, v5);
      v9 = a1 + 80;
      if ( *(_QWORD *)(a1 + 104) >= 8uLL )
        v9 = *(_QWORD *)(a1 + 80);
      v10 = *(_QWORD *)(a1 + 96);
      v59.m128i_i64[0] = v9;
      v59.m128i_i64[1] = v10;
    }
    Microsoft::Diagnostics::WideStringStream::AppendString(v7, &v59, (__int64)v7, v8);
  }
LABEL_7:
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"[", v4, v5);
  v13 = *(__int64 **)(a1 + 176);
  while ( v13 != *(__int64 **)(a1 + 184) )
  {
    v14 = (__int64)v13;
    if ( (unsigned __int64)v13[3] >= 8 )
      v14 = *v13;
    v59.m128i_i64[0] = v14;
    v59.m128i_i64[1] = v13[2];
    v60 = v59;
    Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v60, v11, v12);
    if ( v13[4] != -1 )
    {
      v51 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"[", v11, v12);
      v52 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v51, v13[4]);
      Microsoft::Diagnostics::WideStringStream::operator<<(v52, L"]", v53, v54);
    }
    v13 += 5;
    if ( v13 != *(__int64 **)(a1 + 184) )
      Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L".", v11, v12);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"]", v11, v12);
  v17 = (_QWORD *)(a1 + 112);
  if ( *(_QWORD *)(a1 + 128) )
  {
    v55 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"& ", v15, v16);
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v17 = (_QWORD *)*v17;
    v58 = *(_QWORD *)(a1 + 128);
    v59.m128i_i64[0] = (__int64)v17;
    v59.m128i_i64[1] = v58;
    v60 = v59;
    Microsoft::Diagnostics::WideStringStream::AppendString(v55, &v60, v56, v57);
  }
  v18 = 7LL;
  if ( *(_BYTE *)(a1 + 60) )
  {
    v68[0] = 0LL;
    v69 = 0LL;
    v70 = 7LL;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(unsigned int *)(a1 + 64), v68);
    v21 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L" ", v19, v20);
    v24 = v68;
    if ( v70 >= 8 )
      v24 = (_QWORD *)v68[0];
    v59.m128i_i64[0] = (__int64)v24;
    v59.m128i_i64[1] = v69;
    v60 = v59;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v21, &v60, v22, v23);
    v28 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" ", v26, v27);
    v30 = a1 + 144;
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v30 = *(_QWORD *)(a1 + 144);
    v31 = *(_QWORD *)(a1 + 160);
    v59.m128i_i64[0] = v30;
    v59.m128i_i64[1] = v31;
    v60 = v59;
    v32 = Microsoft::Diagnostics::WideStringStream::AppendString(v28, &v60, (__int64)v28, v29);
    Microsoft::Diagnostics::WideStringStream::operator<<(v32, L") ", v33, v34);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L") ", v15, v16);
  }
  v65[0] = 0LL;
  v66 = 0LL;
  v67 = 7LL;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 68), v65) < 0 )
    std::wstring::assign(v65, (void *)&LocaleName);
  v37 = v65;
  if ( v67 >= 8 )
    v37 = (_QWORD *)v65[0];
  v59.m128i_i64[0] = (__int64)v37;
  v59.m128i_i64[1] = v66;
  v60 = v59;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v60, v35, v36);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L" ", v38, v39);
  LOBYTE(v42) = 1;
  for ( i = **(_QWORD **)(a1 + 200); !*(_BYTE *)(i + 25); i = j )
  {
    if ( !(_BYTE)v42 )
      Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L", ", v42, v41);
    v47 = i + 32;
    if ( *(_QWORD *)(i + 56) >= 8uLL )
      v47 = *(_QWORD *)(i + 32);
    v59.m128i_i64[0] = v47;
    v59.m128i_i64[1] = *(_QWORD *)(i + 48);
    v60 = v59;
    Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v60, v42, v41);
    LOBYTE(v42) = 0;
    v40 = *(_QWORD *)(i + 16);
    if ( *(_BYTE *)(v40 + 25) )
    {
      for ( j = *(_QWORD *)(i + 8); !*(_BYTE *)(j + 25) && i == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
        i = j;
    }
    else
    {
      j = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min(v40, v48, v42);
    }
  }
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  v44 = si128.m128i_i64[0];
  v45 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v45 = (void **)Src[0];
  if ( si128.m128i_i64[0] >= 8uLL )
  {
    v18 = si128.m128i_i64[0] | 7;
    if ( (si128.m128i_i64[0] | 7uLL) > 0x7FFFFFFFFFFFFFFELL )
      v18 = 0x7FFFFFFFFFFFFFFELL;
    v50 = std::allocator<wchar_t>::allocate(v40, v18 + 1);
    *a2 = v50;
    memcpy_0(v50, v45, 2 * v44 + 2);
  }
  else
  {
    *(_OWORD *)a2 = *(_OWORD *)v45;
  }
  a2[2] = v44;
  a2[3] = v18;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
