/*
 * XREFs of ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802D2690
 * Callers:
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802D1A90 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802D3510 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001350 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007EEA0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802173F8 (-GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::LaunchTimeTravelDebuggingProcess(
        __int64 a1,
        __m128i *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  LPWSTR *v6; // rax
  __int16 *appended; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  LPWSTR *v15; // rax
  WCHAR *v16; // rdx
  const char *v17; // r9
  HANDLE hProcess; // rbx
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // rax
  __int16 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  DWORD v25; // ebx
  DWORD ExitCode[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v28; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hThread; // [rsp+70h] [rbp-90h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+78h] [rbp-88h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-70h] BYREF
  LPWSTR lpCommandLine[2]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v33; // [rsp+110h] [rbp+10h]
  LPWSTR v34[4]; // [rsp+120h] [rbp+20h] BYREF
  __int128 Src; // [rsp+140h] [rbp+40h] BYREF
  __int128 v36; // [rsp+150h] [rbp+50h]
  int v37; // [rsp+160h] [rbp+60h]
  __int64 v38; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  Microsoft::Diagnostics::Utils::FileSystem::GetSystemPath(v34);
  v28.m128i_i64[0] = (__int64)L"TTTracer.exe";
  v28.m128i_i64[1] = 12LL;
  Microsoft::Diagnostics::Utils::String::AppendPath(v34, (__int64)&v28);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v34, 1, 0LL);
  std::wstring::wstring(&Src, &LocaleName);
  v37 = 0x200000;
  v38 = 0LL;
  v6 = v34;
  if ( v34[3] >= (LPWSTR)8 )
    v6 = (LPWSTR *)v34[0];
  v28.m128i_i64[0] = (__int64)v6;
  v28.m128i_i64[1] = (__int64)v34[2];
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v28, v4, v5);
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" ", v8, v9);
  v28 = *a2;
  Microsoft::Diagnostics::WideStringStream::AppendString(v10, &v28, v11, v12);
  *(_OWORD *)lpCommandLine = Src;
  v33 = v36;
  *(_QWORD *)&v36 = 0LL;
  *((_QWORD *)&v36 + 1) = 7LL;
  LOWORD(Src) = 0;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 262148LL) )
  {
    v15 = lpCommandLine;
    if ( *((_QWORD *)&v33 + 1) >= 8uLL )
      v15 = (LPWSTR *)lpCommandLine[0];
    hThread = v15;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (__int64)&dword_1803FB270,
      byte_1803B0568,
      v13,
      v14,
      (const WCHAR **)&hThread);
  }
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v16 = (WCHAR *)lpCommandLine;
  if ( *((_QWORD *)&v33 + 1) >= 8uLL )
    v16 = lpCommandLine[0];
  if ( !CreateProcessW(0LL, v16, 0LL, 0LL, 0, 0x20u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xCA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      v17);
  hProcess = ProcessInformation.hProcess;
  v28.m128i_i64[0] = (__int64)ProcessInformation.hProcess;
  hThread = ProcessInformation.hThread;
  Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(ProcessInformation.hProcess, 0xFFFFFFFF);
  ExitCode[0] = 0;
  if ( !GetExitCodeProcess(hProcess, ExitCode) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      v20);
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)(a1 + 168),
          L"Process attach exit Code: ",
          v19,
          v20);
  v22 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v21, ExitCode[0]);
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, L"\r\n", v23, v24);
  v25 = ExitCode[0];
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hThread);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v28);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpCommandLine);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  return v25;
}
