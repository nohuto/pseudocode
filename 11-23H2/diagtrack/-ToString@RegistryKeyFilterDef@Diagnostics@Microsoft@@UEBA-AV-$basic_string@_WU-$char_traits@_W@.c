/*
 * XREFs of ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18007F550
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18003E1DC (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003F5B8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180045BA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18007DD74 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18007F8CC (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18007FA18 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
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
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  _QWORD *v15; // rdi
  char v16; // di
  __int64 v17; // r8
  const char *v18; // r9
  void **v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // rax
  __int64 *v26; // rbx
  __int64 v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  __int16 *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  __int64 v33; // rcx
  __int16 *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __int16 *v37; // r8
  const char *v38; // r9
  __m128i *v39; // rcx
  __int16 *v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  __m128i v43; // [rsp+28h] [rbp-89h] BYREF
  __m128i v44; // [rsp+38h] [rbp-79h] BYREF
  __m128i v45; // [rsp+58h] [rbp-59h] BYREF
  __int64 v46; // [rsp+68h] [rbp-49h]
  unsigned __int64 v47; // [rsp+70h] [rbp-41h]
  void *v48[2]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v49; // [rsp+88h] [rbp-29h]
  unsigned __int64 v50; // [rsp+90h] [rbp-21h]
  __int16 Src[16]; // [rsp+98h] [rbp-19h] BYREF
  int v52; // [rsp+B8h] [rbp+7h]
  __int64 v53; // [rsp+C0h] [rbp+Fh]
  _QWORD v54[2]; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v55; // [rsp+D8h] [rbp+27h]
  unsigned __int64 v56; // [rsp+E0h] [rbp+2Fh]

  v43.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(Src, &LocaleName);
  v52 = 0x200000;
  v53 = 0LL;
  v54[0] = 0LL;
  v55 = 0LL;
  v56 = 7LL;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 56), 0LL, v54) < 0 )
  {
    appended = Src;
    v8 = L"<invalid hive>";
  }
  else
  {
    v6 = v54;
    if ( v56 >= 8 )
      v6 = (_QWORD *)v54[0];
    v43.m128i_i64[0] = (__int64)v6;
    v43.m128i_i64[1] = v55;
    v44 = v43;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v44, v4, v5);
    v8 = L"\\";
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, v8, v4, v5);
  v11 = a1 + 64;
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v11 = *(_QWORD *)(a1 + 64);
  v12 = *(_QWORD *)(a1 + 80);
  v43.m128i_i64[0] = v11;
  v43.m128i_i64[1] = v12;
  v44 = v43;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v44, v9, v10);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ", v13, v14);
  v15 = (_QWORD *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 112) )
  {
    v45.m128i_i64[0] = 0LL;
    v46 = 0LL;
    v47 = 7LL;
    Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(*(unsigned int *)(a1 + 128), &v45);
    v30 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"[", v28, v29);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v15 = (_QWORD *)*v15;
    v33 = *(_QWORD *)(a1 + 112);
    v43.m128i_i64[0] = (__int64)v15;
    v43.m128i_i64[1] = v33;
    v44 = v43;
    v34 = Microsoft::Diagnostics::WideStringStream::AppendString(v30, &v44, v31, v32);
    v37 = Microsoft::Diagnostics::WideStringStream::operator<<(v34, L" : ", v35, v36);
    v39 = &v45;
    if ( v47 >= 8 )
      v39 = (__m128i *)v45.m128i_i64[0];
    v43.m128i_i64[0] = (__int64)v39;
    v43.m128i_i64[1] = v46;
    v44 = v43;
    v40 = Microsoft::Diagnostics::WideStringStream::AppendString(v37, &v44, (__int64)v37, v38);
    Microsoft::Diagnostics::WideStringStream::operator<<(v40, L"] ", v41, v42);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v45);
  }
  v16 = 1;
  if ( *(_BYTE *)(a1 + 160) )
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, 1u);
  v48[0] = 0LL;
  v49 = 0LL;
  v50 = 7LL;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 132), v48) < 0 )
    std::wstring::operator=((char **)v48, (char **)&unk_180453AD8);
  v19 = v48;
  if ( v50 >= 8 )
    v19 = (void **)v48[0];
  v43.m128i_i64[0] = (__int64)v19;
  v43.m128i_i64[1] = v49;
  v44 = v43;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v44, v17, v18);
  if ( *(_BYTE *)(a1 + 132) && (unsigned int)(*(_DWORD *)(a1 + 136) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ", v20, v21);
    v25 = **(_QWORD **)(a1 + 144);
    v43.m128i_i64[0] = v25;
    while ( !*(_BYTE *)(v25 + 25) )
    {
      v26 = (__int64 *)(v25 + 32);
      if ( !v16 )
        Microsoft::Diagnostics::WideStringStream::operator<<(Src, L", ", v23, v24);
      v27 = (__int64)v26;
      if ( (unsigned __int64)v26[3] >= 8 )
        v27 = *v26;
      v44.m128i_i64[0] = v27;
      v44.m128i_i64[1] = v26[2];
      v45 = v44;
      Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v45, v23, v24);
      v16 = 0;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v43.m128i_i64);
      v25 = v43.m128i_i64[0];
    }
  }
  Microsoft::Diagnostics::WideStringStream::str(Src, a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
