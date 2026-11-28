/*
 * XREFs of ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180112220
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
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  char v10; // si
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rax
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
  __int64 v25; // r8
  const char *v26; // r9
  __m128i v28; // [rsp+20h] [rbp-69h] BYREF
  __m128i v29; // [rsp+40h] [rbp-49h] BYREF
  __int128 Src; // [rsp+50h] [rbp-39h] BYREF
  __m128i si128; // [rsp+60h] [rbp-29h]
  int v32; // [rsp+70h] [rbp-19h]
  __int64 v33; // [rsp+78h] [rbp-11h]
  _QWORD v34[2]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v35; // [rsp+90h] [rbp+7h]
  unsigned __int64 v36; // [rsp+98h] [rbp+Fh]
  void *v37[2]; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v38; // [rsp+B0h] [rbp+27h]
  unsigned __int64 v39; // [rsp+B8h] [rbp+2Fh]

  v28.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring(&Src, &LocaleName);
  v32 = 0x200000;
  v33 = 0LL;
  v6 = a1 + 56;
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)(a1 + 72);
  v28.m128i_i64[0] = v6;
  v28.m128i_i64[1] = v7;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v28, v4, v5);
  v10 = 1;
  if ( *(_BYTE *)(a1 + 112) && (unsigned int)(*(_DWORD *)(a1 + 116) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"[", v8, v9);
    v34[0] = 0LL;
    v35 = 0LL;
    v36 = 7LL;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)a1 + 96LL))(a1, *(_QWORD *)(a1 + 104), v34);
    v13 = v34;
    if ( v36 >= 8 )
      v13 = (_QWORD *)v34[0];
    v28.m128i_i64[0] = (__int64)v13;
    v28.m128i_i64[1] = v35;
    Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v28, v11, v12);
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"] ", v14, v15);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  }
  if ( *(_BYTE *)(a1 + 120) )
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, 1u);
  v37[0] = 0LL;
  v38 = 0LL;
  v39 = 7LL;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 112), v37) < 0 )
    std::wstring::operator=((char **)v37, (char **)&unk_180456AA8);
  v18 = v37;
  if ( v39 >= 8 )
    v18 = (void **)v37[0];
  v28.m128i_i64[0] = (__int64)v18;
  v28.m128i_i64[1] = v38;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v28, v16, v17);
  if ( *(_BYTE *)(a1 + 112) && (unsigned int)(*(_DWORD *)(a1 + 116) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ", v19, v20);
    v23 = **(_QWORD **)(a1 + 88);
    v28.m128i_i64[0] = v23;
    while ( !*(_BYTE *)(v23 + 25) )
    {
      v24 = (_QWORD *)(v23 + 32);
      if ( !v10 )
        Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L", ", v21, v22);
      v29 = *(__m128i *)std::wstring::operator std::wstring_view(v24, v34);
      Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v29, v25, v26);
      v10 = 0;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v28.m128i_i64);
      v23 = v28.m128i_i64[0];
    }
  }
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
