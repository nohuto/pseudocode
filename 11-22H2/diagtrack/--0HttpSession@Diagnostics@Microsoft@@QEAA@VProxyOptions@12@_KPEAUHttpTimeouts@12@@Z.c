/*
 * XREFs of ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x180055E0C
 * Callers:
 *     ??$_Construct_in_place@VHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@23@@std@@YAXAEAVHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@23@@Z @ 0x1801524F0 (--$_Construct_in_place@VHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpT.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180052708 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180056260 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800562CC (--1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801331F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BD4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::HttpSession::HttpSession(_QWORD *a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  void **v7; // rdi
  HINTERNET *v8; // r14
  void *v9; // rcx
  int v10; // ecx
  const WCHAR *v11; // r8
  DWORD v12; // edx
  HINTERNET v13; // rax
  int v14; // edx
  int v15; // r9d
  const char *v16; // r9
  DWORD v17; // edx
  _QWORD *i; // rdi
  const char *v19; // r9
  const char *v20; // r9
  int UserToken; // eax
  int nResolveTimeout[4]; // [rsp+30h] [rbp-50h]
  void *v24[3]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v25[6]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v26; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v24[1] = a1;
  v24[2] = a2;
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  *(_OWORD *)a1 = *a2;
  *((_OWORD *)a1 + 1) = a2[1];
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 7LL;
  *(_WORD *)a2 = 0;
  *((_DWORD *)a1 + 8) = *((_DWORD *)a2 + 8);
  a1[5] = 0LL;
  a1[7] = 0LL;
  a1[8] = 0LL;
  *(_OWORD *)(a1 + 5) = *(_OWORD *)((char *)a2 + 40);
  *(_OWORD *)(a1 + 7) = *(_OWORD *)((char *)a2 + 56);
  *((_QWORD *)a2 + 7) = 0LL;
  *((_QWORD *)a2 + 8) = 7LL;
  *((_WORD *)a2 + 20) = 0;
  a1[9] = 0LL;
  a1[11] = 0LL;
  a1[12] = 0LL;
  *(_OWORD *)(a1 + 9) = *(_OWORD *)((char *)a2 + 72);
  *(_OWORD *)(a1 + 11) = *(_OWORD *)((char *)a2 + 88);
  *((_QWORD *)a2 + 11) = 0LL;
  *((_QWORD *)a2 + 12) = 7LL;
  *((_WORD *)a2 + 36) = 0;
  *((_BYTE *)a1 + 104) = *((_BYTE *)a2 + 104);
  a1[14] = a3;
  v7 = (void **)(a1 + 15);
  a1[15] = 0LL;
  v8 = (HINTERNET *)(a1 + 16);
  a1[16] = 0LL;
  if ( a3 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)a1 + 15,
      0LL);
    UserToken = UMgrQueryUserToken(a1[14], a1 + 15);
    if ( UserToken < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18,
        (int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
        (const char *)(unsigned int)UserToken);
      a1[14] = 0LL;
    }
  }
  v9 = *v7;
  v24[0] = 0LL;
  if ( v9 && !ImpersonateLoggedOnUser(v9) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x18,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      (const char *)a4);
  v10 = *((unsigned __int8 *)a1 + 104);
  if ( *((_BYTE *)a1 + 104) )
  {
    if ( v10 != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x32,
        (unsigned int)"onecore\\base\\telemetry\\http\\inc\\ProxyOptions.h",
        (const char *)a4);
    v11 = (const WCHAR *)a1;
    if ( a1[3] >= 8uLL )
      v11 = (const WCHAR *)*a1;
    v12 = 3;
  }
  else
  {
    v11 = 0LL;
    v12 = v10 + 4;
  }
  v13 = WinHttpOpen(L"MSDW", v12, v11, 0LL, 0x10000000u);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    a1 + 16,
    v13);
  if ( !*v8 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x20,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
      (const char *)retaddr);
  v14 = 60000;
  nResolveTimeout[1] = 60000;
  v15 = 30000;
  nResolveTimeout[3] = 30000;
  if ( a4 )
  {
    *(_OWORD *)nResolveTimeout = *(_OWORD *)a4;
    v15 = *(_QWORD *)(a4 + 8);
    v14 = *(_OWORD *)a4;
  }
  if ( !WinHttpSetTimeouts(*v8, v14, nResolveTimeout[1], v15, nResolveTimeout[3]) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
      v16);
  v17 = 88;
  v25[0] = 88;
  v25[1] = 1;
  v25[2] = 73;
  v25[3] = 1;
  v25[4] = 84;
  v25[5] = 2048;
  for ( i = v25; ; v17 = *(_DWORD *)i )
  {
    if ( !WinHttpSetOption(*v8, v17, (char *)i + 4, 4u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x38,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
        v19);
    if ( ++i == &v26 )
      break;
  }
  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v20);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v24);
  Microsoft::Diagnostics::ProxyOptions::~ProxyOptions((Microsoft::Diagnostics::ProxyOptions *)a2);
  return a1;
}
