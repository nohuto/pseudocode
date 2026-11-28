/*
 * XREFs of ??R_lambda_2e2939cb9646587a512c989f7a229fbd_@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@2@@Z @ 0x180156E88
 * Callers:
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180156D8C (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180020580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007F000 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x180137640 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
WCHAR *__fastcall _lambda_2e2939cb9646587a512c989f7a229fbd_::operator()(__int64 a1, WCHAR *a2, __m128i *a3)
{
  PCWSTR *v4; // rax
  PCWSTR *v5; // rcx
  const WCHAR *v6; // r8
  WCHAR *v7; // rcx
  HRESULT v8; // eax
  const wchar_t *v9; // rcx
  size_t v10; // rax
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR pszPathIn[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  std::wstring::wstring(pszPathIn, a3);
  v4 = (PCWSTR *)*std::wstring::end(pszPathIn, &v12);
  v5 = pszPathIn;
  if ( v14 >= 8 )
    v5 = (PCWSTR *)pszPathIn[0];
  while ( v5 != v4 )
  {
    if ( *(_WORD *)v5 == 47 )
      *(_WORD *)v5 = 92;
    v5 = (PCWSTR *)((char *)v5 + 2);
  }
  std::wstring::wstring((__int64)a2, 0x8000uLL, 0);
  v6 = (const WCHAR *)pszPathIn;
  if ( v14 >= 8 )
    v6 = pszPathIn[0];
  v7 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v7 = *(WCHAR **)a2;
  v8 = PathCchCanonicalizeEx(v7, *((_QWORD *)a2 + 2), v6, 0x10u);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3AA,
      (int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
      (const char *)(unsigned int)v8,
      1);
  v9 = (const wchar_t *)a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v9 = *(const wchar_t **)a2;
  v10 = wcsnlen(v9, *((_QWORD *)a2 + 2));
  std::wstring::resize(a2, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszPathIn);
  return a2;
}
