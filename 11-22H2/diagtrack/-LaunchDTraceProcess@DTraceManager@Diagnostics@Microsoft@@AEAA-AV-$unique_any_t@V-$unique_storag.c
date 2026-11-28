/*
 * XREFs of ?LaunchDTraceProcess@DTraceManager@Diagnostics@Microsoft@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180236568
 * Callers:
 *     ?AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@K@Z @ 0x180235834 (-AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioS.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x180023A5C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18002CC30 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002CC80 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180040D90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180052708 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801331F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017B940 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=5
HANDLE *__fastcall Microsoft::Diagnostics::DTraceManager::LaunchDTraceProcess(
        __int64 a1,
        HANDLE *a2,
        __m128i *a3,
        unsigned int a4)
{
  _WORD *v7; // rax
  _WORD *v8; // rax
  const WCHAR *v9; // rcx
  HANDLE v10; // rax
  const char *v11; // r9
  WCHAR *v12; // rdx
  const char *v13; // r9
  void *v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+60h] [rbp-A0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+78h] [rbp-88h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+90h] [rbp-70h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+B0h] [rbp-50h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+120h] [rbp+20h] BYREF
  LPWSTR lpCommandLine[4]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v22[5]; // [rsp+160h] [rbp+60h] BYREF
  _WORD v23[24]; // [rsp+18Ah] [rbp+8Ah] BYREF
  _WORD v24[3]; // [rsp+1BAh] [rbp+BAh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  SystemTimeAsFileTime[0] = (_FILETIME)a2;
  std::wstring::wstring(lpCommandLine, a1 + 96);
  std::wstring::append(lpCommandLine, L" -s ");
  std::wstring::append<std::wstring_view,0>(lpCommandLine, a3);
  if ( a4 )
  {
    std::wstring::append(lpCommandLine, L" -p ");
    v7 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v23, a4);
    std::wstring::wstring(lpFileName, v7, v23);
    std::wstring::append(lpCommandLine, lpFileName);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
  }
  memset_0(&StartupInfo.cb + 1, 0, 0x64uLL);
  StartupInfo.cb = 104;
  v15[0] = (void *)-1LL;
  *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_180381460;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)SystemTimeAsFileTime) )
  {
    std::wstring::wstring(lpFileName, a3);
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v8 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v24, *(_QWORD *)SystemTimeAsFileTime);
    std::wstring::wstring(v22, v8, v24);
    std::wstring::append(lpFileName, v22);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
    std::wstring::append(lpFileName, L".out");
    SecurityAttributes.nLength = 24;
    SecurityAttributes.bInheritHandle = 1;
    SecurityAttributes.lpSecurityDescriptor = 0LL;
    v9 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] >= (LPCWSTR)8 )
      v9 = lpFileName[0];
    v10 = CreateFileW(v9, 0x40000000u, 7u, &SecurityAttributes, 2u, 0x100u, 0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v15,
      v10);
    if ( (((unsigned __int64)v15[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x2D3,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        v11);
    StartupInfo.dwFlags = 256;
    StartupInfo.hStdError = v15[0];
    StartupInfo.hStdOutput = v15[0];
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
  }
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v12 = (WCHAR *)lpCommandLine;
  if ( lpCommandLine[3] >= (LPWSTR)8 )
    v12 = lpCommandLine[0];
  if ( !CreateProcessW(0LL, v12, 0LL, 0LL, 1, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x2DB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
      v13);
  *a2 = ProcessInformation.hProcess;
  SystemTimeAsFileTime[0] = (_FILETIME)ProcessInformation.hThread;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)SystemTimeAsFileTime);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpCommandLine);
  return a2;
}
