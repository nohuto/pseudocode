/*
 * XREFs of ?DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802F7AC4
 * Callers:
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180300D64 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1803002A0 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(__int64 a1, __m128i *a2)
{
  const WCHAR *v2; // rcx
  const WCHAR *v3; // rcx
  LPCWSTR *v4; // rax
  unsigned int LastErrorMsg; // ebx
  const char *v6; // r9
  __int64 result; // rax
  LPCWSTR pszPath[3]; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    std::wstring::wstring(pszPath, a2);
    v2 = (const WCHAR *)pszPath;
    if ( v9 >= 8 )
      v2 = pszPath[0];
    if ( !PathFileExistsW(v2) )
      goto LABEL_11;
    v3 = (const WCHAR *)pszPath;
    if ( v9 >= 8 )
      v3 = pszPath[0];
    if ( DeleteFileW(v3) )
    {
LABEL_11:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszPath);
      result = 0LL;
    }
    else
    {
      v4 = pszPath;
      if ( v9 >= 8 )
        v4 = (LPCWSTR *)pszPath[0];
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0xBDA,
                       (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                       "Failed to delete %ws",
                       (const char *)v4);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszPath);
      result = LastErrorMsg;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBDD,
                           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v6);
  }
  return result;
}
