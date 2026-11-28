/*
 * XREFs of ?LaunchDTraceProcess@DTraceManager@Diagnostics@Microsoft@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180229EAC
 * Callers:
 *     ?AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@K@Z @ 0x180228FF0 (-AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioS.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005A98C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180060280 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180060360 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006E5D4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B2B00 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018A794 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
  _PROCESS_INFORMATION ProcessInformation; // [rsp+70h] [rbp-90h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+88h] [rbp-78h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+A0h] [rbp-60h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+110h] [rbp+10h] BYREF
  LPWSTR lpCommandLine[4]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v22[5]; // [rsp+150h] [rbp+50h] BYREF
  _WORD v23[24]; // [rsp+17Ah] [rbp+7Ah] BYREF
  _WORD v24[3]; // [rsp+1AAh] [rbp+AAh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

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
  *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_1803417B0;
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
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v15,
      v10);
    if ( (((unsigned __int64)v15[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x2D3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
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
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
      v13);
  *a2 = ProcessInformation.hProcess;
  SystemTimeAsFileTime[0] = (_FILETIME)ProcessInformation.hThread;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)SystemTimeAsFileTime);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpCommandLine);
  return a2;
}
