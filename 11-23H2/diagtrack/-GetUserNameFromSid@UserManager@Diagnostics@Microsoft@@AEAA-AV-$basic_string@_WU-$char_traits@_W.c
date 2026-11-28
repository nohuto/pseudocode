/*
 * XREFs of ?GetUserNameFromSid@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180132548
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18008F260 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180080810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z @ 0x1800FE4E8 (--$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011CA50 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180132AC0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
_OWORD *__fastcall Microsoft::Diagnostics::UserManager::GetUserNameFromSid(__int64 a1, _OWORD *a2, __int64 a3)
{
  unsigned __int64 v5; // r8
  const WCHAR *v6; // rcx
  const char *v7; // r9
  signed int LastError; // eax
  char v9; // cl
  WCHAR *v10; // rax
  WCHAR *v11; // r8
  const char *v12; // r9
  int ReferencedDomainName; // [rsp+20h] [rbp-D8h]
  int ReferencedDomainNamea; // [rsp+20h] [rbp-D8h]
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-B8h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-B4h] BYREF
  PSID Sid; // [rsp+48h] [rbp-B0h] BYREF
  _SID_NAME_USE peUse; // [rsp+50h] [rbp-A8h] BYREF
  HLOCAL (__stdcall *v20)(HLOCAL); // [rsp+58h] [rbp-A0h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp-98h] BYREF
  LPWSTR Name[2]; // [rsp+80h] [rbp-78h] BYREF
  __m128i si128; // [rsp+90h] [rbp-68h]
  LPWSTR v24[4]; // [rsp+A0h] [rbp-58h] BYREF
  LPCWSTR StringSid[4]; // [rsp+C0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v21[2] = a2;
  v5 = *(_QWORD *)(a3 + 8);
  if ( !v5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x521,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)0x8000FFFFLL,
      ReferencedDomainName);
  Sid = 0LL;
  std::wstring::wstring(StringSid, *(const void **)a3, v5);
  Sid = 0LL;
  v6 = (const WCHAR *)StringSid;
  if ( StringSid[3] >= (LPCWSTR)8 )
    v6 = StringSid[0];
  if ( !ConvertStringSidToSidW(v6, &Sid) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x526,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v7);
  cchName = 0;
  cchReferencedDomainName = 0;
  peUse = SidTypeUnknown;
  if ( !LookupAccountSidW(0LL, Sid, 0LL, &cchName, 0LL, &cchReferencedDomainName, &peUse) )
  {
    LastError = GetLastError();
    if ( LastError == 122 )
    {
      v9 = 0;
    }
    else
    {
      v9 = 1;
      if ( LastError <= 0 )
        goto LABEL_12;
    }
    LastError = (unsigned __int16)LastError | 0x80070000;
LABEL_12:
    if ( v9 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x535,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)LastError,
        ReferencedDomainNamea);
  }
  std::wstring::wstring(Name, cchName - 1, 0);
  std::wstring::wstring(v24, cchReferencedDomainName - 1, 0);
  v10 = (WCHAR *)v24;
  if ( v24[3] >= (LPWSTR)8 )
    v10 = v24[0];
  v11 = (WCHAR *)Name;
  if ( si128.m128i_i64[1] >= 8uLL )
    v11 = Name[0];
  if ( !LookupAccountSidW(0LL, Sid, v11, &cchName, v10, &cchReferencedDomainName, &peUse) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x542,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v12);
  *a2 = *(_OWORD *)Name;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Name[0]) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Name);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)StringSid);
  if ( Sid )
  {
    v21[0] = Sid;
    v20 = LocalFree;
    wistd::invoke<void * (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v20, v21);
  }
  return a2;
}
