/*
 * XREFs of ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EA1C4
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_9d06446b2701688cd7252bf60467a5f5_@@X$$V@std@@EEAAXXZ @ 0x1801EB7C0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_9d06446b2701688cd7252bf60467a5f5_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x18001E8E0 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18001ECF8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180044350 (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800526D8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B54C8 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B9C10 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800FBFA8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18011B0FC (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@@Z @ 0x1801670FC (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1801670FC.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180179138 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x180186D1C (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1801E7A48 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_1801E7A48.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E9294 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E9EB8 (-DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z @ 0x1801EA054 (-DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z.c)
 *     ?RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x1801EAFF0 (-RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AVForwarderM.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801EB238 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801EB4CC (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z @ 0x1802283D4 (-NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyState(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  HANDLE CurrentProcess; // rax
  Microsoft::Diagnostics::RemoteAggregatorManager *v9; // rcx
  HANDLE v10; // rdi
  Microsoft::Diagnostics::RemoteAggregatorManager *v11; // rcx
  HANDLE v12; // rbx
  Microsoft::Diagnostics::RemoteAggregatorManager *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  HANDLE *v17; // rdi
  void *v18; // rcx
  __int64 v19; // rdx
  const char *v20; // r9
  _TP_WAIT *v21; // rcx
  int Key; // eax
  DWORD ProcessId; // eax
  DWORD v24; // r9d
  DWORD v25; // eax
  const char *v26; // r9
  DWORD v27; // eax
  DWORD v28; // eax
  int *v29; // rax
  BOOL bInheritHandles; // [rsp+20h] [rbp-E0h]
  __m128i v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v33; // [rsp+68h] [rbp-98h] BYREF
  void *v34[2]; // [rsp+70h] [rbp-90h] BYREF
  void *v35[2]; // [rsp+80h] [rbp-80h] BYREF
  DWORD v36[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v37[2]; // [rsp+A0h] [rbp-60h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+B0h] [rbp-50h] BYREF
  int v39; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v40; // [rsp+D0h] [rbp-30h]
  HANDLE v41; // [rsp+D8h] [rbp-28h]
  void *v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  _STARTUPINFOW StartupInfo; // [rsp+F0h] [rbp-10h] BYREF
  int v45[282]; // [rsp+160h] [rbp+60h] BYREF
  int v46[14]; // [rsp+5C8h] [rbp+4C8h] BYREF
  HANDLE Handles[3]; // [rsp+600h] [rbp+500h] BYREF
  WCHAR CommandLine[20]; // [rsp+618h] [rbp+518h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+668h] [rbp+568h]

  v2 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1576);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1576));
  if ( *((_BYTE *)this + 1656) )
  {
    _Mtx_unlock(v2);
    return;
  }
  _Mtx_unlock(v2);
  if ( *((_DWORD *)this + 368) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v35,
      (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1848));
    v3 = *((_QWORD *)this + 249);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>,void *>>>(
      (__int64)this + 1992,
      (__int64)this + 1992,
      *(char **)(v3 + 8));
    *(_QWORD *)(v3 + 8) = v3;
    *(_QWORD *)v3 = v3;
    *(_QWORD *)(v3 + 16) = v3;
    *((_QWORD *)this + 250) = 0LL;
    Microsoft::Diagnostics::RemoteAggregatorManager::DeserializeControlGroupsFromRegistry(this);
    Microsoft::Diagnostics::RemoteAggregatorManager::RefreshAndCopyActiveForwarders(this, v34);
    std::unique_lock<std::recursive_mutex>::unlock((__int64)v35);
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v4,
                        v5,
                        v6);
    Microsoft::Diagnostics::ScenarioManager::NotifyNewRemoteForwarders(ScenarioManager, v34);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      (char **)v34,
      (__int64)v34);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v35);
  }
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  wcscpy((wchar_t *)CommandLine, L"AggregatorHost.exe");
  CurrentProcess = GetCurrentProcess();
  v10 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v9, CurrentProcess, 0x100000u);
  v34[0] = v10;
  v12 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v11, *((void **)this + 115), 0);
  v35[0] = v12;
  v33 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v13, *((void **)this + 116), 0);
  v39 = 0;
  v40 = v10;
  v41 = v12;
  v42 = v33;
  v43 = *((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v14,
                      v15,
                      v16)
        + 1);
  ResetEvent(*((HANDLE *)this + 115));
  ResetEvent(*((HANDLE *)this + 116));
  _InterlockedIncrement((volatile signed __int32 *)this + 368);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1712));
  ++*((_DWORD *)this + 458);
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1712));
  v17 = (HANDLE *)((char *)this + 936);
  v18 = (void *)*((_QWORD *)this + 117);
  if ( !v18 || Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v18, 0) )
  {
    StartupInfo.lpReserved2 = (LPBYTE)&v39;
    StartupInfo.cbReserved2 = 40;
    if ( !CreateProcessW(0LL, CommandLine, 0LL, 0LL, 1, 0x408u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    {
      wil::details::in1diag3::Log_GetLastError(
        retaddr,
        (void *)0x140,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
        v20);
      v37[0] = L"RemoteAggregatorManager_CreateProcessFailed_0";
      v37[1] = 45LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v45,
        (__int64)v37,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v36[0] = GetLastError();
      v31.m128i_i64[0] = (__int64)L"TerminateProcessError";
      v31.m128i_i64[1] = 21LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v45,
        (__int64)v46,
        &v31,
        (char *)v36);
      v31 = 0LL;
      v29 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v32,
              (__int64)&v31);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v45,
        *v29);
      SetEvent(*((HANDLE *)this + 116));
      Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(this);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v45);
      goto LABEL_28;
    }
    CloseHandle(ProcessInformation.hThread);
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 944));
    v21 = (_TP_WAIT *)*((_QWORD *)this + 128);
    if ( v21 )
      SetThreadpoolWait(v21, ProcessInformation.hProcess, 0LL);
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 944));
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 117,
      ProcessInformation.hProcess);
    v32 = 0LL;
    v31 = *(__m128i *)&off_1803731E8;
    Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v31.m128i_i8,
            (HKEY *)&v32,
            0LL,
            0xF003Fu,
            0);
    if ( Key < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        336LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
        (const char *)(unsigned int)Key,
        bInheritHandles);
    ProcessId = GetProcessId(*v17);
    v31 = *(__m128i *)&off_18037E5E0;
    Microsoft::Diagnostics::Utils::Registry::SetDword(v32, (__int128 *)v31.m128i_i8, ProcessId);
    v31 = *(__m128i *)&off_18037E5C0;
    Microsoft::Diagnostics::Utils::Registry::SetDword(v32, (__int128 *)v31.m128i_i8, MEMORY[0x7FFE02C4]);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v32);
    v31 = *(__m128i *)&off_18037E5D0;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v31.m128i_i8) || IsDebuggerPresent() )
      v24 = -1;
    else
      v24 = 300000;
    Handles[0] = *((HANDLE *)this + 115);
    Handles[1] = *((HANDLE *)this + 116);
    Handles[2] = *v17;
    v25 = WaitForMultipleObjects(3u, Handles, 0, v24);
    if ( !v25 )
    {
      Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(this, 1);
      if ( *((_QWORD *)this + 208) != *((_QWORD *)this + 209) )
        Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer((PTP_TIMER *)this);
      goto LABEL_28;
    }
    v27 = v25 - 1;
    if ( !v27 || (v28 = v27 - 1) == 0 )
    {
      Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(this);
      goto LABEL_28;
    }
    if ( v28 != 256 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x174,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
        v26);
    v19 = 2LL;
  }
  else
  {
    v19 = 0LL;
  }
  Microsoft::Diagnostics::RemoteAggregatorManager::RestartChildProcess(this, v19);
LABEL_28:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v33);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v35);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v34);
}
