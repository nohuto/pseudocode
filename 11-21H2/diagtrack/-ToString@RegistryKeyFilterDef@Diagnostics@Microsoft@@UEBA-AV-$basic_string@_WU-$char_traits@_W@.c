/*
 * XREFs of ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800AF8A0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005F7BC (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F9F0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800692E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800AFBFC (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800AFD4C (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180115C48 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ToString(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD *v6; // rax
  __int16 *appended; // rax
  wchar_t *v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rdx
  _QWORD *v16; // rdi
  char v17; // di
  __int64 v18; // r8
  const char *v19; // r9
  void **v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // rax
  _QWORD *v27; // rbx
  __int64 v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int16 *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  __int64 v34; // rcx
  __int16 *v35; // rax
  __int64 v36; // r8
  const char *v37; // r9
  __int16 *v38; // r8
  const char *v39; // r9
  __m128i *v40; // rcx
  __int16 *v41; // rax
  __int64 v42; // r8
  const char *v43; // r9
  __m128i v44; // [rsp+28h] [rbp-79h] BYREF
  __m128i v45; // [rsp+38h] [rbp-69h] BYREF
  __m128i v46; // [rsp+48h] [rbp-59h] BYREF
  __int64 v47; // [rsp+58h] [rbp-49h]
  unsigned __int64 v48; // [rsp+60h] [rbp-41h]
  __int16 Src[16]; // [rsp+68h] [rbp-39h] BYREF
  int v50; // [rsp+88h] [rbp-19h]
  __int64 v51; // [rsp+90h] [rbp-11h]
  void *v52[2]; // [rsp+98h] [rbp-9h] BYREF
  __int64 v53; // [rsp+A8h] [rbp+7h]
  unsigned __int64 v54; // [rsp+B0h] [rbp+Fh]
  _QWORD v55[2]; // [rsp+B8h] [rbp+17h] BYREF
  __int64 v56; // [rsp+C8h] [rbp+27h]
  unsigned __int64 v57; // [rsp+D0h] [rbp+2Fh]

  v44.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(Src, &LocaleName);
  v50 = 0x200000;
  v51 = 0LL;
  v56 = 0LL;
  v57 = 7LL;
  LOWORD(v55[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 56), 0LL, v55) < 0 )
  {
    appended = Src;
    v8 = L"<invalid hive>";
  }
  else
  {
    v6 = v55;
    if ( v57 >= 8 )
      v6 = (_QWORD *)v55[0];
    v44.m128i_i64[0] = (__int64)v6;
    v44.m128i_i64[1] = v56;
    v45 = v44;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v45, v4, v5);
    v8 = (wchar_t *)L"\\";
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, v8, v4, v5);
  v11 = (_QWORD *)(a1 + 64);
  v12 = *(_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v11 = (_QWORD *)*v11;
  v44.m128i_i64[0] = (__int64)v11;
  v44.m128i_i64[1] = v12;
  v45 = v44;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v45, v9, v10);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ", v13, v14);
  v16 = (_QWORD *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 112) )
  {
    v47 = 0LL;
    v48 = 7LL;
    v46.m128i_i16[0] = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(*(unsigned int *)(a1 + 128), &v46);
    v31 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"[", v29, v30);
    v34 = *(_QWORD *)(a1 + 112);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v16 = (_QWORD *)*v16;
    v44.m128i_i64[0] = (__int64)v16;
    v44.m128i_i64[1] = v34;
    v45 = v44;
    v35 = Microsoft::Diagnostics::WideStringStream::AppendString(v31, &v45, v32, v33);
    v38 = Microsoft::Diagnostics::WideStringStream::operator<<(v35, L" : ", v36, v37);
    v40 = &v46;
    if ( v48 >= 8 )
      v40 = (__m128i *)v46.m128i_i64[0];
    v44.m128i_i64[0] = (__int64)v40;
    v44.m128i_i64[1] = v47;
    v45 = v44;
    v41 = Microsoft::Diagnostics::WideStringStream::AppendString(v38, &v45, (__int64)v38, v39);
    Microsoft::Diagnostics::WideStringStream::operator<<(v41, L"] ", v42, v43);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v46);
  }
  v17 = 1;
  if ( *(_BYTE *)(a1 + 160) )
  {
    LOBYTE(v15) = 1;
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, v15);
  }
  v53 = 0LL;
  v54 = 7LL;
  LOWORD(v52[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 132), v52) < 0 )
    std::wstring::operator=((char *)v52, byte_1804027F8);
  v20 = v52;
  if ( v54 >= 8 )
    v20 = (void **)v52[0];
  v44.m128i_i64[0] = (__int64)v20;
  v44.m128i_i64[1] = v53;
  v45 = v44;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v45, v18, v19);
  if ( *(_BYTE *)(a1 + 132) && (unsigned int)(*(_DWORD *)(a1 + 136) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ", v21, v22);
    v26 = **(_QWORD **)(a1 + 144);
    v44.m128i_i64[0] = v26;
    while ( !*(_BYTE *)(v26 + 25) )
    {
      v27 = (_QWORD *)(v26 + 32);
      if ( !v17 )
        Microsoft::Diagnostics::WideStringStream::operator<<(Src, L", ", v24, v25);
      v28 = v27[2];
      if ( v27[3] >= 8uLL )
        v27 = (_QWORD *)*v27;
      v45.m128i_i64[0] = (__int64)v27;
      v45.m128i_i64[1] = v28;
      v46 = v45;
      Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v46, v24, v25);
      v17 = 0;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v44);
      v26 = v44.m128i_i64[0];
    }
  }
  Microsoft::Diagnostics::WideStringStream::str(Src, a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
