/*
 * XREFs of ?QueryFeedbackArchiveDirectoryForFeedbackId@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_WPEAPEA_W@Z @ 0x180203F60
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180020C4C (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x1800CF168 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016B608 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::QueryFeedbackArchiveDirectoryForFeedbackId(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        wchar_t **a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rax
  int appended; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  const WCHAR *v10; // rcx
  __int64 v11; // rbx
  wchar_t *v12; // rax
  LPCWSTR *v13; // r8
  int v14; // eax
  wchar_t *v15; // r11
  _QWORD v17[2]; // [rsp+20h] [rbp-40h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+30h] [rbp-30h] BYREF
  int v19; // [rsp+40h] [rbp-20h]
  unsigned __int64 v20; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( a3 )
  {
    *a3 = 0LL;
    std::wstring::wstring((__int64)lpFileName, (void **)&off_18037E8B0);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName, 1, 0LL);
    v17[0] = a2;
    v6 = -1LL;
    do
      ++v6;
    while ( a2[v6] );
    v17[1] = v6;
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpFileName, (__int64)v17);
    v5 = appended;
    if ( appended >= 0 )
    {
      v10 = (const WCHAR *)lpFileName;
      if ( v20 >= 8 )
        v10 = lpFileName[0];
      if ( GetFileAttributesW(v10) == -1 )
      {
        v5 = 267;
LABEL_19:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
        return v5;
      }
      v11 = (unsigned int)(v19 + 1);
      v12 = (wchar_t *)operator new[](2 * v11, (const struct std::nothrow_t *)&std::nothrow);
      if ( v12 )
      {
        v13 = lpFileName;
        if ( v20 >= 8 )
          v13 = (LPCWSTR *)lpFileName[0];
        v14 = StringCchCopyW(v12, v11, (const wchar_t *)v13);
        v5 = v14;
        if ( v14 >= 0 )
        {
          *a3 = v15;
          v5 = 0;
          goto LABEL_19;
        }
        v8 = (unsigned int)v14;
        v9 = 5800LL;
      }
      else
      {
        v5 = -2147024882;
        v8 = 2147942414LL;
        v9 = 5798LL;
      }
    }
    else
    {
      v8 = (unsigned int)appended;
      v9 = 5789LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v8);
    goto LABEL_19;
  }
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1695,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070057LL);
  return v5;
}
