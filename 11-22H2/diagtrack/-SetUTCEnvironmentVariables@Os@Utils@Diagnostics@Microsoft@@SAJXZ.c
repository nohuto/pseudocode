/*
 * XREFs of ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18017A70C
 * Callers:
 *     UtcSysprepGeneralize @ 0x18017C120 (UtcSysprepGeneralize.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801A4AA0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001F664 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801333B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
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
  __int128 v10; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v11; // [rsp+40h] [rbp-88h] BYREF
  LPCWSTR v12[2]; // [rsp+50h] [rbp-78h] BYREF
  __m128i v13; // [rsp+60h] [rbp-68h]
  LPCWSTR lpValue[2]; // [rsp+70h] [rbp-58h] BYREF
  __m128i si128; // [rsp+80h] [rbp-48h]
  LPCWSTR v16[2]; // [rsp+90h] [rbp-38h] BYREF
  __m128i v17; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  lpValue[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_QWORD *)&v10 = L"RedirectedRegistryRoot";
  *((_QWORD *)&v10 + 1) = 22LL;
  v11 = *(_OWORD *)&off_18037EA78;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              &v11,
              (__int64)&v10,
              (__int64)lpValue) < 0 )
    std::wstring::assign(
      (void **)lpValue,
      (void *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
      0x3FuLL);
  v0 = (const WCHAR *)lpValue;
  if ( si128.m128i_i64[1] >= 8uLL )
    v0 = lpValue[0];
  if ( SetEnvironmentVariableW(L"DiagtrackRegistryRoot", v0) )
  {
    v12[0] = 0LL;
    v13 = _mm_load_si128((const __m128i *)&_xmm);
    *(_QWORD *)&v10 = L"RedirectedStorageRoot";
    *((_QWORD *)&v10 + 1) = 21LL;
    v11 = v10;
    v10 = *(_OWORD *)&off_18037EA78;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v10, (__int64)&v11, (__int64)v12) < 0 )
      std::wstring::assign((void **)v12, L"%ProgramData%\\Microsoft\\Diagnosis", 0x21uLL);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)v12, 0, 0LL);
    v4 = (const WCHAR *)v12;
    if ( v13.m128i_i64[1] >= 8uLL )
      v4 = v12[0];
    if ( SetEnvironmentVariableW(L"DiagtrackStorageRoot", v4) )
    {
      v16[0] = 0LL;
      v17 = _mm_load_si128((const __m128i *)&_xmm);
      std::wstring::assign((void **)v16, L"%DiagtrackStorageRoot%\\FeedbackArchive", 0x26uLL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)v16, 0, 0LL);
      v7 = (const WCHAR *)v16;
      if ( v17.m128i_i64[1] >= 8uLL )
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
                      (void *)0x7E7,
                      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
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
             (void *)0x7E1,
             (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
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
           (void *)0x7D3,
           (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
           v1);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValue);
    return v2;
  }
}
