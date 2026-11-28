/*
 * XREFs of ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015CCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005F7BC (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F9F0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180115C48 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  char v10; // si
  __int64 v11; // r8
  const char *v12; // r9
  __m128i *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // r8
  const char *v17; // r9
  void **v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // rax
  _QWORD *v24; // rbx
  __int64 v25; // rax
  __m128i v27; // [rsp+20h] [rbp-69h] BYREF
  __m128i v28; // [rsp+30h] [rbp-59h] BYREF
  __int128 Src; // [rsp+40h] [rbp-49h] BYREF
  __int128 v30; // [rsp+50h] [rbp-39h]
  int v31; // [rsp+60h] [rbp-29h]
  __int64 v32; // [rsp+68h] [rbp-21h]
  __m128i v33; // [rsp+70h] [rbp-19h] BYREF
  __int64 v34; // [rsp+80h] [rbp-9h]
  unsigned __int64 v35; // [rsp+88h] [rbp-1h]
  void *v36[2]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v37; // [rsp+A0h] [rbp+17h]
  unsigned __int64 v38; // [rsp+A8h] [rbp+1Fh]

  v27.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v31 = 0x200000;
  v32 = 0LL;
  v6 = (_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v6 = (_QWORD *)*v6;
  v27.m128i_i64[0] = (__int64)v6;
  v27.m128i_i64[1] = v7;
  v28 = v27;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v28, v4, v5);
  v10 = 1;
  if ( *(_BYTE *)(a1 + 112) && (unsigned int)(*(_DWORD *)(a1 + 116) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"[", v8, v9);
    v34 = 0LL;
    v35 = 7LL;
    v33.m128i_i16[0] = 0;
    (*(void (__fastcall **)(__int64, _QWORD, __m128i *))(*(_QWORD *)a1 + 96LL))(a1, *(_QWORD *)(a1 + 104), &v33);
    v13 = &v33;
    if ( v35 >= 8 )
      v13 = (__m128i *)v33.m128i_i64[0];
    v27.m128i_i64[0] = (__int64)v13;
    v27.m128i_i64[1] = v34;
    v28 = v27;
    Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v28, v11, v12);
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"] ", v14, v15);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
  }
  if ( *(_BYTE *)(a1 + 120) )
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, 1u);
  v37 = 0LL;
  v38 = 7LL;
  LOWORD(v36[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 112), v36) < 0 )
    std::wstring::operator=((char *)v36, byte_1804027D8);
  v18 = v36;
  if ( v38 >= 8 )
    v18 = (void **)v36[0];
  v27.m128i_i64[0] = (__int64)v18;
  v27.m128i_i64[1] = v37;
  v28 = v27;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v28, v16, v17);
  if ( *(_BYTE *)(a1 + 112) && (unsigned int)(*(_DWORD *)(a1 + 116) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ", v19, v20);
    v23 = **(_QWORD **)(a1 + 88);
    v27.m128i_i64[0] = v23;
    while ( !*(_BYTE *)(v23 + 25) )
    {
      v24 = (_QWORD *)(v23 + 32);
      if ( !v10 )
        Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L", ", v21, v22);
      v25 = v24[2];
      if ( v24[3] >= 8uLL )
        v24 = (_QWORD *)*v24;
      v28.m128i_i64[0] = (__int64)v24;
      v28.m128i_i64[1] = v25;
      v33 = v28;
      Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v33, v21, v22);
      v10 = 0;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v27);
      v23 = v27.m128i_i64[0];
    }
  }
  *a2 = Src;
  a2[1] = v30;
  *(_QWORD *)&v30 = 0LL;
  *((_QWORD *)&v30 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
