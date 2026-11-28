/*
 * XREFs of ?ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800FE750
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18003E1DC (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003F5B8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::ToString(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  char v6; // si
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // r8
  const char *v18; // r9
  void **v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rax
  __int64 *v26; // rbx
  __int64 v27; // rax
  __m128i v28; // [rsp+20h] [rbp-59h] BYREF
  __m128i v29; // [rsp+30h] [rbp-49h] BYREF
  int v30; // [rsp+40h] [rbp-39h]
  _QWORD *v31; // [rsp+48h] [rbp-31h]
  __m128i v32; // [rsp+50h] [rbp-29h] BYREF
  void *v33[2]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v34; // [rsp+70h] [rbp-9h]
  unsigned __int64 v35; // [rsp+78h] [rbp-1h]
  __int16 Src[16]; // [rsp+80h] [rbp+7h] BYREF
  int v37; // [rsp+A0h] [rbp+27h]
  __int64 v38; // [rsp+A8h] [rbp+2Fh]

  v31 = a2;
  std::wstring::wstring(Src, &LocaleName);
  v37 = 0x200000;
  v38 = 0LL;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v6 = 1;
  v30 = 1;
  v7 = a1 + 72;
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v7 = *(_QWORD *)(a1 + 72);
  v8 = *(_QWORD *)(a1 + 88);
  v28.m128i_i64[0] = v7;
  v28.m128i_i64[1] = v8;
  v29 = v28;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v29, v4, v5);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"[", v9, v10);
  v13 = a1 + 104;
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v13 = *(_QWORD *)(a1 + 104);
  v14 = *(_QWORD *)(a1 + 120);
  v28.m128i_i64[0] = v13;
  v28.m128i_i64[1] = v14;
  v29 = v28;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v29, v11, v12);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"] ", v15, v16);
  v33[0] = 0LL;
  v34 = 0LL;
  v35 = 7LL;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 56), v33) < 0 )
    std::wstring::assign(v33, &LocaleName);
  v19 = v33;
  if ( v35 >= 8 )
    v19 = (void **)v33[0];
  v28.m128i_i64[0] = (__int64)v19;
  v28.m128i_i64[1] = v34;
  v29 = v28;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v29, v17, v18);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ", v20, v21);
  v24 = **(_QWORD **)(a1 + 136);
  v28.m128i_i64[0] = v24;
  while ( !*(_BYTE *)(v24 + 25) )
  {
    v26 = (__int64 *)(v24 + 32);
    if ( !v6 )
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, L", ", v22, v23);
    v27 = (__int64)v26;
    if ( (unsigned __int64)v26[3] >= 8 )
      v27 = *v26;
    v29.m128i_i64[0] = v27;
    v29.m128i_i64[1] = v26[2];
    v32 = v29;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v32, v22, v23);
    v6 = 0;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v28.m128i_i64);
    v24 = v28.m128i_i64[0];
  }
  std::wstring::operator=((__int64)a2, (__int64)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
