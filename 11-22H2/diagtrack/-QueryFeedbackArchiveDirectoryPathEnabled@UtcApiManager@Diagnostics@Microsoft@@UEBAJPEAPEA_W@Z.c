/*
 * XREFs of ?QueryFeedbackArchiveDirectoryPathEnabled@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEA_W@Z @ 0x180205220
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x1800CBCE8 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016BD38 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::QueryFeedbackArchiveDirectoryPathEnabled(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t **a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rbx
  wchar_t *v5; // rax
  __int64 v6; // r9
  __int64 v7; // rdx
  const wchar_t *v8; // r8
  int v9; // eax
  wchar_t *v10; // r11
  wchar_t *v12[2]; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+30h] [rbp-28h]
  unsigned __int64 v14; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0LL;
    std::wstring::wstring((__int64)v12, (void **)&off_1803808B0);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)v12, 1, 0LL);
    v4 = (unsigned int)(v13 + 1);
    v5 = (wchar_t *)operator new[](2 * v4, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
    {
      v8 = (const wchar_t *)v12;
      if ( v14 >= 8 )
        v8 = v12[0];
      v9 = StringCchCopyW(v5, v4, v8);
      v3 = v9;
      if ( v9 >= 0 )
      {
        *a2 = v10;
        v3 = 0;
        goto LABEL_11;
      }
      v6 = (unsigned int)v9;
      v7 = 5760LL;
    }
    else
    {
      v3 = -2147024882;
      v6 = 2147942414LL;
      v7 = 5758LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v6);
LABEL_11:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
    return v3;
  }
  v3 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1673,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070057LL);
  return v3;
}
