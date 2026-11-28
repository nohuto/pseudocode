/*
 * XREFs of ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AC490
 * Callers:
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800ABE3C (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA?AVImpersonationScope@@XZ @ 0x1800AC6A4 (-ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA-AVImpersonationScope@@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180132AC0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801334A4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::HttpRequest::DoSendRequest(_QWORD **dwContext)
{
  __int64 v2; // r9
  __int64 v3; // r8
  const char *v4; // r9
  __int16 *v5; // rax
  __int16 *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  const WCHAR *v9; // rax
  _QWORD *v10; // rcx
  const WCHAR *v11; // rdx
  const char *v12; // r9
  const char *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r9
  DWORD v16; // r8d
  const char *v17; // r9
  _DWORD v18[4]; // [rsp+40h] [rbp-29h] BYREF
  LPCWSTR pwszPassword[2]; // [rsp+50h] [rbp-19h] BYREF
  void *v20[2]; // [rsp+60h] [rbp-9h] BYREF
  LPCWSTR pwszUserName[2]; // [rsp+70h] [rbp+7h] BYREF
  _QWORD Src[4]; // [rsp+80h] [rbp+17h] BYREF
  int v23; // [rsp+A0h] [rbp+37h]
  __int64 v24; // [rsp+A8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  Microsoft::Diagnostics::HttpSession::ImpersonateUser(**dwContext, v20);
  v2 = **dwContext;
  if ( *(_DWORD *)(v2 + 32) )
  {
    std::wstring::operator std::wstring_view((_QWORD *)(v2 + 72), pwszPassword);
    std::wstring::operator std::wstring_view((_QWORD *)(v15 + 40), pwszUserName);
    if ( !WinHttpSetCredentials(dwContext[17], 1u, v16, pwszUserName[0], pwszPassword[0], 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x12B,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v17);
  }
  std::wstring::wstring(Src, &LocaleName);
  v23 = 0x200000;
  v24 = 0LL;
  v5 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"DO_SEND_REQUEST: Req[", v3, v4);
  v6 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v5, (__int64)dwContext);
  Microsoft::Diagnostics::WideStringStream::operator<<(v6, L"]", v7, v8);
  v9 = (const WCHAR *)Src;
  if ( Src[3] >= 8uLL )
    v9 = (const WCHAR *)Src[0];
  pwszPassword[0] = v9;
  pwszPassword[1] = (LPCWSTR)Src[2];
  v10 = dwContext[14];
  if ( v10 )
  {
    v14 = v10[7];
    if ( v14 )
    {
      *(_OWORD *)pwszUserName = *(_OWORD *)pwszPassword;
      v18[0] = 0;
      (*(void (__fastcall **)(__int64, _DWORD *, LPCWSTR *))(*(_QWORD *)v14 + 16LL))(v14, v18, pwszUserName);
    }
  }
  v11 = (const WCHAR *)(dwContext + 10);
  if ( (unsigned __int64)dwContext[13] >= 8 )
    v11 = *(const WCHAR **)v11;
  if ( !WinHttpSendRequest(
          dwContext[17],
          v11,
          0xFFFFFFFF,
          0LL,
          0,
          *((_DWORD *)dwContext + 16) - *((_DWORD *)dwContext + 14),
          (DWORD_PTR)dwContext) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x139,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v12);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v13);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v20);
}
