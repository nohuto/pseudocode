/*
 * XREFs of ?FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801B0380
 * Callers:
 *     ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180074208 (-GetShellId@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001F664 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18002CF9C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180075334 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_180075334.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::FetchShellIdFromRegistry(__int64 a1, _QWORD *a2, __m128i *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  int String; // eax
  __m128i v9; // [rsp+28h] [rbp-79h] BYREF
  int v10; // [rsp+38h] [rbp-69h]
  __m128i v11; // [rsp+48h] [rbp-59h] BYREF
  _QWORD *v12; // [rsp+58h] [rbp-49h]
  __int64 v13; // [rsp+60h] [rbp-41h] BYREF
  _QWORD v14[4]; // [rsp+70h] [rbp-31h] BYREF
  _QWORD v15[4]; // [rsp+90h] [rbp-11h] BYREF
  _QWORD Src[4]; // [rsp+B0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v12 = a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v10 = 1;
  v9.m128i_i64[0] = (__int64)L"TelemetryID";
  v9.m128i_i64[1] = 11LL;
  std::wstring::wstring(v14, L"\\");
  v11 = *a3;
  v5 = Microsoft::Diagnostics::operator+(Src, &v11, v14);
  v11 = *(__m128i *)&Microsoft::Diagnostics::UserManager::k_shellIdRegKeyPath;
  v6 = Microsoft::Diagnostics::operator+(v15, (__int64)v5, &v11);
  v11 = v9;
  v9 = *(__m128i *)std::wstring::operator std::wstring_view(v6, &v13);
  LODWORD(a3) = Microsoft::Diagnostics::Utils::Registry::GetString(
                  HKEY_USERS,
                  (__int128 *)v9.m128i_i8,
                  (__int64)&v11,
                  (__int64)a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  if ( (int)a3 < 0 )
  {
    v9.m128i_i64[0] = (__int64)L"TelemetryID";
    v9.m128i_i64[1] = 11LL;
    v11 = v9;
    v9 = *(__m128i *)&Microsoft::Diagnostics::UserManager::k_shellIdRegKeyPath;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               (__int128 *)v9.m128i_i8,
               (__int64)&v11,
               (__int64)a2);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4DA,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)String);
  }
  return a2;
}
