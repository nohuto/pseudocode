/*
 * XREFs of ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FCB5C
 * Callers:
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800FBEDC (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA?AVImpersonationScope@@XZ @ 0x1800FCD6C (-ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA-AVImpersonationScope@@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::HttpRequest::DoSendRequest(_QWORD **dwContext)
{
  __int64 v2; // r9
  DWORD v3; // r8d
  __int64 v4; // r8
  const char *v5; // r9
  __int16 *v6; // rax
  __int16 *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  const WCHAR *v12; // rdx
  const char *v13; // r9
  const char *v14; // r9
  __int64 v15; // rcx
  const WCHAR *v16; // rax
  const WCHAR *v17; // r9
  const char *v18; // r9
  _DWORD v19[4]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp+7h] BYREF
  void *v21; // [rsp+60h] [rbp+17h] BYREF
  _QWORD Src[4]; // [rsp+68h] [rbp+1Fh] BYREF
  int v23; // [rsp+88h] [rbp+3Fh]
  __int64 v24; // [rsp+90h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  Microsoft::Diagnostics::HttpSession::ImpersonateUser(**dwContext, &v21);
  v2 = **dwContext;
  v3 = *(_DWORD *)(v2 + 32);
  if ( v3 )
  {
    v16 = (const WCHAR *)(v2 + 72);
    if ( *(_QWORD *)(v2 + 96) >= 8uLL )
      v16 = *(const WCHAR **)v16;
    v17 = (const WCHAR *)(v2 + 40);
    if ( *((_QWORD *)v17 + 3) >= 8uLL )
      v17 = *(const WCHAR **)v17;
    if ( !WinHttpSetCredentials(dwContext[17], 1u, v3, v17, v16, 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x127,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v18);
  }
  std::wstring::wstring(Src, &LocaleName);
  v23 = 0x200000;
  v24 = 0LL;
  v6 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"DO_SEND_REQUEST: Req[", v4, v5);
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<(v6, (__int64)dwContext);
  Microsoft::Diagnostics::WideStringStream::operator<<(v7, L"]", v8, v9);
  v10 = Src;
  if ( Src[3] >= 8uLL )
    v10 = (_QWORD *)Src[0];
  v20[0] = v10;
  v20[1] = Src[2];
  v11 = dwContext[14];
  if ( v11 )
  {
    v15 = v11[7];
    if ( v15 )
    {
      v19[0] = 0;
      (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *))(*(_QWORD *)v15 + 16LL))(v15, v19, v20);
    }
  }
  v12 = (const WCHAR *)(dwContext + 10);
  if ( (unsigned __int64)dwContext[13] >= 8 )
    v12 = *(const WCHAR **)v12;
  if ( !WinHttpSendRequest(
          dwContext[17],
          v12,
          0xFFFFFFFF,
          0LL,
          0,
          *((_DWORD *)dwContext + 16) - *((_DWORD *)dwContext + 14),
          (DWORD_PTR)dwContext) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x135,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (int)"onecore\\Base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v14);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v21);
}
