/*
 * XREFs of _lambda_8ddfca27c9804c0d65e366c9ac4b6975_::operator() @ 0x1801E9D5C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_8ddfca27c9804c0d65e366c9ac4b6975__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1801EC8B0 (std--_Func_impl_no_alloc__lambda_8ddfca27c9804c0d65e366c9ac4b6975__bool_std--basic__ea_1801EC8B0.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Traits_find_first_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x180042D60 (--$_Traits_find_first_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101U-$integral_constant@_N$00@0.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1800DDD0C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA?AU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180132F80 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA-AU_GUID@@V-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

char __fastcall lambda_8ddfca27c9804c0d65e366c9ac4b6975_::operator()(__int64 **a1, __m128i *a2, __int64 a3)
{
  unsigned __int64 v5; // rax
  CLSID *v6; // rax
  __int64 *v7; // rdx
  CLSID v8; // xmm0
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  const WCHAR *v12; // rax
  __m128i v14; // [rsp+30h] [rbp-48h] BYREF
  CLSID v15[2]; // [rsp+40h] [rbp-38h] BYREF

  v5 = std::_Traits_find_first_of<std::char_traits<wchar_t>>(a2->m128i_i64[0], a2->m128i_i64[1], a3, L"_", 1LL);
  if ( v5 != -1LL )
    *a2 = *(__m128i *)std::wstring_view::substr(a2->m128i_i64, &v14, 0LL, v5);
  v14 = *a2;
  v6 = Microsoft::Diagnostics::Utils::String::GUIDFromString(v15, &v14);
  v7 = *a1;
  v8 = *v6;
  v9 = **a1;
  v10 = *(_QWORD *)&v6->Data1;
  v14 = (__m128i)v8;
  v11 = v9 - v10;
  if ( !v11 )
    v11 = v7[1] - v14.m128i_i64[1];
  if ( !v11 )
  {
    v12 = (const WCHAR *)std::wstring::wstring(v15, a2);
    if ( *((_QWORD *)v12 + 3) >= 8uLL )
      v12 = *(const WCHAR **)v12;
    RegDeleteKeyW((HKEY)*a1[1], v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  }
  return 1;
}
