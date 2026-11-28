/*
 * XREFs of ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180189B5C
 * Callers:
 *     UtcSysprepGeneralize @ 0x18018ACD0 (UtcSysprepGeneralize.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801A3CC8 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$assign@Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBVsz_wstring_view@@@Z @ 0x1800B18E4 (--$assign@Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables(void)
{
  const WCHAR *v0; // rdx
  const char *v1; // r9
  unsigned int v2; // ebx
  const WCHAR *v4; // rdx
  const char *v5; // r9
  unsigned int v6; // ebx
  const WCHAR *v7; // rdx
  const char *v8; // r9
  unsigned int LastError; // ebx
  __m128i v10; // [rsp+20h] [rbp-A8h] BYREF
  __m128i v11; // [rsp+40h] [rbp-88h] BYREF
  LPCWSTR v12[3]; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp-60h]
  LPCWSTR lpValue[3]; // [rsp+70h] [rbp-58h] BYREF
  unsigned __int64 v15; // [rsp+88h] [rbp-40h]
  LPCWSTR v16[3]; // [rsp+90h] [rbp-38h] BYREF
  unsigned __int64 v17; // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  lpValue[2] = 0LL;
  v15 = 7LL;
  LOWORD(lpValue[0]) = 0;
  v10.m128i_i64[0] = (__int64)L"RedirectedRegistryRoot";
  v10.m128i_i64[1] = 22LL;
  v11 = *(__m128i *)&off_18033F448;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v11.m128i_i8,
              &v10,
              (__int64)lpValue) < 0 )
    std::wstring::assign<sz_wstring_view,0>((char **)lpValue, (__m128i *)&off_18033F448);
  v0 = (const WCHAR *)lpValue;
  if ( v15 >= 8 )
    v0 = lpValue[0];
  if ( SetEnvironmentVariableW(L"DiagtrackRegistryRoot", v0) )
  {
    v12[2] = 0LL;
    v13 = 7LL;
    LOWORD(v12[0]) = 0;
    v10.m128i_i64[0] = (__int64)L"RedirectedStorageRoot";
    v10.m128i_i64[1] = 21LL;
    v11 = v10;
    v10 = *(__m128i *)&off_18033F448;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v10.m128i_i8,
                &v11,
                (__int64)v12) < 0 )
      std::wstring::assign<sz_wstring_view,0>((char **)v12, (__m128i *)&off_180332F80);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)v12, 0, 0LL);
    v4 = (const WCHAR *)v12;
    if ( v13 >= 8 )
      v4 = v12[0];
    if ( SetEnvironmentVariableW(L"DiagtrackStorageRoot", v4) )
    {
      v16[2] = 0LL;
      v17 = 7LL;
      LOWORD(v16[0]) = 0;
      std::wstring::assign<sz_wstring_view,0>((char **)v16, (__m128i *)&off_18033F458);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)v16, 0, 0LL);
      v7 = (const WCHAR *)v16;
      if ( v17 >= 8 )
        v7 = v16[0];
      if ( SetEnvironmentVariableW(L"DiagTrackFeedbackArchive", v7) )
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValue);
        return 0LL;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x7E3,
                      (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
                      v8);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValue);
        return LastError;
      }
    }
    else
    {
      v6 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x7DD,
             (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
             v5);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValue);
      return v6;
    }
  }
  else
  {
    v2 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x7CF,
           (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
           v1);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValue);
    return v2;
  }
}
