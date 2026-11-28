/*
 * XREFs of ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030FFC0
 * Callers:
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18030F450 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180310DA0 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180020C4C (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180096A30 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801331F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ?GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180222808 (-GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::LaunchTimeTravelDebuggingProcess(
        __int64 a1,
        __m128i *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int16 *appended; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rcx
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
  void *v29[2]; // [rsp+70h] [rbp-90h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+80h] [rbp-80h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+A0h] [rbp-60h] BYREF
  LPWSTR lpCommandLine[2]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v33; // [rsp+120h] [rbp+20h]
  __int128 Src; // [rsp+130h] [rbp+30h] BYREF
  __m128i si128; // [rsp+140h] [rbp+40h]
  int v36; // [rsp+150h] [rbp+50h]
  __int64 v37; // [rsp+158h] [rbp+58h]
  LPWSTR v38[4]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  Microsoft::Diagnostics::Utils::FileSystem::GetSystemPath(v38);
  v28.m128i_i64[0] = (__int64)L"TTTracer.exe";
  v28.m128i_i64[1] = 12LL;
  Microsoft::Diagnostics::Utils::String::AppendPath(v38, (__int64)&v28);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v38, 1, 0LL);
  std::wstring::wstring(&Src, &LocaleName);
  v36 = 0x200000;
  v37 = 0LL;
  v28 = *(__m128i *)std::wstring::operator std::wstring_view(v38, v29);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v28, v4, v5);
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" ", v7, v8);
  v28 = *a2;
  Microsoft::Diagnostics::WideStringStream::AppendString(v9, &v28, v10, v11);
  *(_OWORD *)lpCommandLine = Src;
  v33 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 262148LL) )
  {
    v15 = lpCommandLine;
    if ( v33.m128i_i64[1] >= 8uLL )
      v15 = (LPWSTR *)lpCommandLine[0];
    v29[0] = v15;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      v12,
      byte_1803FD5ED,
      v13,
      v14,
      (const WCHAR **)v29);
  }
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v16 = (WCHAR *)lpCommandLine;
  if ( v33.m128i_i64[1] >= 8uLL )
    v16 = lpCommandLine[0];
  if ( !CreateProcessW(0LL, v16, 0LL, 0LL, 0, 0x20u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xCA,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      v17);
  hProcess = ProcessInformation.hProcess;
  v28.m128i_i64[0] = (__int64)ProcessInformation.hProcess;
  v29[0] = ProcessInformation.hThread;
  Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(ProcessInformation.hProcess, 0xFFFFFFFF);
  ExitCode[0] = 0;
  if ( !GetExitCodeProcess(hProcess, ExitCode) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD3,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      v20);
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)(a1 + 168),
          L"Process attach exit Code: ",
          v19,
          v20);
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, ExitCode[0]);
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, L"\r\n", v23, v24);
  v25 = ExitCode[0];
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v29);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v28);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpCommandLine);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
  return v25;
}
