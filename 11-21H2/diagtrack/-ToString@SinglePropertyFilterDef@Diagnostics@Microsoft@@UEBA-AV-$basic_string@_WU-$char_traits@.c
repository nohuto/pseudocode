/*
 * XREFs of ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18005F160
 * Callers:
 *     <none>
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@PEAU32@@Z @ 0x18002F254 (-_Min@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU-$_Tree_node@URuneRang.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005F7BC (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005F928 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV-$bas.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180068970 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ToString(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  char v6; // al
  wchar_t *v7; // rdx
  __int16 *v8; // rcx
  __int64 v9; // r8
  const char *v10; // r9
  __m128i v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int64 *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  _QWORD *v19; // rbx
  __int64 v20; // r14
  __int64 v21; // r8
  const char *v22; // r9
  __int16 *v23; // rcx
  __int64 v24; // r8
  const char *v25; // r9
  _QWORD *v26; // rax
  __int16 *appended; // rax
  __int64 v28; // r8
  const char *v29; // r9
  __int16 *v30; // rcx
  __int64 v31; // r8
  const char *v32; // r9
  __m128i v33; // rax
  __int16 *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __int64 v37; // r8
  const char *v38; // r9
  _QWORD *v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  const char *v42; // r9
  __int64 v43; // r8
  _QWORD *i; // rbx
  __int64 v45; // rdi
  void **v46; // rbx
  _QWORD *v48; // rdi
  __int64 v49; // rax
  __int64 v50; // rcx
  _QWORD *j; // rax
  __int64 size_of; // rax
  void *v53; // rax
  __int16 *v54; // rax
  __int16 *v55; // rax
  __int64 v56; // r8
  const char *v57; // r9
  __int16 *v58; // rax
  __int64 v59; // r8
  const char *v60; // r9
  __int64 v61; // rcx
  __m128i v62; // [rsp+28h] [rbp-59h] BYREF
  __m128i v63; // [rsp+38h] [rbp-49h] BYREF
  void *Src[2]; // [rsp+48h] [rbp-39h] BYREF
  __m128i si128; // [rsp+58h] [rbp-29h]
  int v66; // [rsp+68h] [rbp-19h]
  __int64 v67; // [rsp+70h] [rbp-11h]
  _QWORD v68[2]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v69; // [rsp+88h] [rbp+7h]
  unsigned __int64 v70; // [rsp+90h] [rbp+Fh]
  _QWORD v71[2]; // [rsp+98h] [rbp+17h] BYREF
  __int64 v72; // [rsp+A8h] [rbp+27h]
  unsigned __int64 v73; // [rsp+B0h] [rbp+2Fh]

  v62.m128i_i64[0] = (__int64)a2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, (void *)&LocaleName);
  v66 = 0x200000;
  v67 = 0LL;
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
      v7 = L"(D:COUNT(";
    }
    else
    {
      v7 = L"(T:";
    }
    v8 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, v7, v4, v5);
    v11.m128i_i64[0] = a1 + 80;
    if ( *(_QWORD *)(a1 + 104) >= 8uLL )
      v11.m128i_i64[0] = *(_QWORD *)v11.m128i_i64[0];
    v11.m128i_i64[1] = *(_QWORD *)(a1 + 96);
    v62 = v11;
    Microsoft::Diagnostics::WideStringStream::AppendString(v8, &v62, v9, v10);
  }
LABEL_7:
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"[", v4, v5);
  v14 = *(__int64 **)(a1 + 176);
  while ( v14 != *(__int64 **)(a1 + 184) )
  {
    v15 = v14[2];
    v16 = (__int64)v14;
    if ( (unsigned __int64)v14[3] >= 8 )
      v16 = *v14;
    v62.m128i_i64[0] = v16;
    v62.m128i_i64[1] = v15;
    v63 = v62;
    Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v63, v12, v13);
    if ( v14[4] != -1 )
    {
      v54 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"[", v12, v13);
      v55 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v54);
      Microsoft::Diagnostics::WideStringStream::operator<<(v55, L"]", v56, v57);
    }
    v14 += 5;
    if ( v14 == *(__int64 **)(a1 + 184) )
      break;
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L".", v12, v13);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"]", v12, v13);
  v19 = (_QWORD *)(a1 + 112);
  if ( *(_QWORD *)(a1 + 128) )
  {
    v58 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"& ", v17, v18);
    v61 = *(_QWORD *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v19 = (_QWORD *)*v19;
    v62.m128i_i64[0] = (__int64)v19;
    v62.m128i_i64[1] = v61;
    v63 = v62;
    Microsoft::Diagnostics::WideStringStream::AppendString(v58, &v63, v59, v60);
  }
  v20 = 7LL;
  if ( *(_BYTE *)(a1 + 60) )
  {
    v72 = 0LL;
    v73 = 7LL;
    LOWORD(v71[0]) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(unsigned int *)(a1 + 64), v71);
    v23 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L" ", v21, v22);
    v26 = v71;
    if ( v73 >= 8 )
      v26 = (_QWORD *)v71[0];
    v62.m128i_i64[0] = (__int64)v26;
    v62.m128i_i64[1] = v72;
    v63 = v62;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v23, &v63, v24, v25);
    v30 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" ", v28, v29);
    v33.m128i_i64[0] = a1 + 144;
    v33.m128i_i64[1] = *(_QWORD *)(a1 + 160);
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v33.m128i_i64[0] = *(_QWORD *)v33.m128i_i64[0];
    v62 = v33;
    v63 = v33;
    v34 = Microsoft::Diagnostics::WideStringStream::AppendString(v30, &v63, v31, v32);
    Microsoft::Diagnostics::WideStringStream::operator<<(v34, L") ", v35, v36);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L") ", v17, v18);
  }
  v69 = 0LL;
  v70 = 7LL;
  LOWORD(v68[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 68), v68) < 0 )
    std::wstring::assign(v68, (void *)&LocaleName);
  v39 = v68;
  if ( v70 >= 8 )
    v39 = (_QWORD *)v68[0];
  v62.m128i_i64[0] = (__int64)v39;
  v62.m128i_i64[1] = v69;
  v63 = v62;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v63, v37, v38);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L" ", v40, v41);
  LOBYTE(v43) = 1;
  for ( i = **(_QWORD ***)(a1 + 200); !*((_BYTE *)i + 25); i = j )
  {
    v48 = i + 4;
    if ( !(_BYTE)v43 )
      Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L", ", v43, v42);
    v49 = i[6];
    if ( i[7] >= 8uLL )
      v48 = (_QWORD *)*v48;
    v62.m128i_i64[0] = (__int64)v48;
    v62.m128i_i64[1] = v49;
    v63 = v62;
    Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v63, v43, v42);
    LOBYTE(v43) = 0;
    v50 = i[2];
    if ( *(_BYTE *)(v50 + 25) )
    {
      for ( j = (_QWORD *)i[1]; !*((_BYTE *)j + 25) && i == (_QWORD *)j[2]; j = (_QWORD *)j[1] )
        i = j;
    }
    else
    {
      j = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min((_QWORD *)v50);
    }
  }
  a2[2] = 0LL;
  a2[3] = 0LL;
  v45 = si128.m128i_i64[0];
  v46 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v46 = (void **)Src[0];
  if ( si128.m128i_i64[0] >= 8uLL )
  {
    v20 = si128.m128i_i64[0] | 7;
    if ( (si128.m128i_i64[0] | 7uLL) > 0x7FFFFFFFFFFFFFFELL )
      v20 = 0x7FFFFFFFFFFFFFFELL;
    size_of = std::_Get_size_of_n<2>(v20 + 1);
    v53 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a2 = v53;
    memcpy_0(v53, v46, 2 * v45 + 2);
  }
  else
  {
    *(_OWORD *)a2 = *(_OWORD *)v46;
  }
  a2[2] = v45;
  a2[3] = v20;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
