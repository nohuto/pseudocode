/*
 * XREFs of ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DE61C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_9d06446b2701688cd7252bf60467a5f5_@@X$$V@std@@EEAAXXZ @ 0x1801E0190 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_9d06446b2701688cd7252bf60467a5f5_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x18009B0A8 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800BA164 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800BA718 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D9730 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014A100 (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x180165B14 (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@@Z @ 0x1801780A8 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1801780A8.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x1801949FC (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1801DC304 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_1801DC304.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DDC64 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DE3D8 (-DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z @ 0x1801DE574 (-DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z.c)
 *     ?RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x1801DFA80 (-RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AVForwarderM.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801DFC14 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801DFEB4 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z @ 0x18021D730 (-NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z.c)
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
  int *v27; // rax
  BOOL bInheritHandles; // [rsp+20h] [rbp-E0h]
  __m128i v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v31; // [rsp+68h] [rbp-98h] BYREF
  void *v32[2]; // [rsp+70h] [rbp-90h] BYREF
  void *v33[2]; // [rsp+80h] [rbp-80h] BYREF
  DWORD v34[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v35[2]; // [rsp+A0h] [rbp-60h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+B0h] [rbp-50h] BYREF
  int v37; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v38; // [rsp+D0h] [rbp-30h]
  HANDLE v39; // [rsp+D8h] [rbp-28h]
  void *v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  _STARTUPINFOW StartupInfo; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v43[1056]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v44[64]; // [rsp+580h] [rbp+480h] BYREF
  HANDLE Handles[3]; // [rsp+5C0h] [rbp+4C0h] BYREF
  WCHAR CommandLine[20]; // [rsp+5D8h] [rbp+4D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+628h] [rbp+528h]

  v2 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  if ( *((_BYTE *)this + 1640) )
  {
    _Mtx_unlock(v2);
    return;
  }
  _Mtx_unlock(v2);
  if ( *((_DWORD *)this + 364) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v33,
      (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832));
    v3 = *((_QWORD *)this + 247);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>,void *>>>(
      (__int64)this + 1976,
      (__int64)this + 1976,
      *(char **)(v3 + 8));
    *(_QWORD *)(v3 + 8) = v3;
    *(_QWORD *)v3 = v3;
    *(_QWORD *)(v3 + 16) = v3;
    *((_QWORD *)this + 248) = 0LL;
    Microsoft::Diagnostics::RemoteAggregatorManager::DeserializeControlGroupsFromRegistry(this);
    Microsoft::Diagnostics::RemoteAggregatorManager::RefreshAndCopyActiveForwarders(this, v32);
    std::unique_lock<std::recursive_mutex>::unlock((__int64)v33);
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v4,
                        v5,
                        v6);
    Microsoft::Diagnostics::ScenarioManager::NotifyNewRemoteForwarders(ScenarioManager, v32);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      (char **)v32,
      (__int64)v32);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v33);
  }
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  wcscpy((wchar_t *)CommandLine, L"AggregatorHost.exe");
  CurrentProcess = GetCurrentProcess();
  v10 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v9, CurrentProcess, 0x100000u);
  v32[0] = v10;
  v12 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v11, *((void **)this + 115), 0);
  v33[0] = v12;
  v31 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v13, *((void **)this + 116), 0);
  v37 = 0;
  v38 = v10;
  v39 = v12;
  v40 = v31;
  v41 = *((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v14,
                      v15,
                      v16)
        + 1);
  ResetEvent(*((HANDLE *)this + 115));
  ResetEvent(*((HANDLE *)this + 116));
  _InterlockedIncrement((volatile signed __int32 *)this + 364);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
  ++*((_DWORD *)this + 454);
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
  v17 = (HANDLE *)((char *)this + 936);
  v18 = (void *)*((_QWORD *)this + 117);
  if ( !v18 || Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v18, 0) )
  {
    StartupInfo.lpReserved2 = (LPBYTE)&v37;
    StartupInfo.cbReserved2 = 40;
    if ( !CreateProcessW(0LL, CommandLine, 0LL, 0LL, 1, 0x408u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    {
      wil::details::in1diag3::Log_GetLastError(
        retaddr,
        (void *)0x137,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
        v20);
      v35[0] = L"RemoteAggregatorManager_CreateProcessFailed_0";
      v35[1] = 45LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v43,
        (__int64)v35,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v34[0] = GetLastError();
      v29.m128i_i64[0] = (__int64)L"TerminateProcessError";
      v29.m128i_i64[1] = 21LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v43,
        (__int64)v44,
        &v29,
        (char *)v34);
      v29 = 0LL;
      v27 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v30,
              (__int64)&v29);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v43,
        *v27);
      SetEvent(*((HANDLE *)this + 116));
      Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(this);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v43);
      goto LABEL_27;
    }
    CloseHandle(ProcessInformation.hThread);
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 944));
    v21 = (_TP_WAIT *)*((_QWORD *)this + 128);
    if ( v21 )
      SetThreadpoolWait(v21, ProcessInformation.hProcess, 0LL);
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 944));
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)this + 117,
      (__int64)ProcessInformation.hProcess);
    v30 = 0LL;
    v29 = *(__m128i *)&off_180334668;
    Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v29.m128i_i8,
            (HKEY *)&v30,
            0LL,
            0xF003Fu,
            0);
    if ( Key < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x147,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
        (const char *)(unsigned int)Key,
        bInheritHandles);
    ProcessId = GetProcessId(*v17);
    v29 = *(__m128i *)&off_1803409A0;
    Microsoft::Diagnostics::Utils::Registry::SetDword(v30, (__int128 *)v29.m128i_i8, ProcessId);
    v29 = *(__m128i *)&off_1803409B0;
    Microsoft::Diagnostics::Utils::Registry::SetDword(v30, (__int128 *)v29.m128i_i8, MEMORY[0x7FFE02C4]);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v30);
    v29 = *(__m128i *)&off_180340990;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v29.m128i_i8) || IsDebuggerPresent() )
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
      if ( *((_QWORD *)this + 206) != *((_QWORD *)this + 207) )
        Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer((PTP_TIMER *)this);
      goto LABEL_27;
    }
    if ( v25 <= 2 )
    {
      Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(this);
      goto LABEL_27;
    }
    if ( v25 != 258 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x16B,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
        v26);
    v19 = 2LL;
  }
  else
  {
    v19 = 0LL;
  }
  Microsoft::Diagnostics::RemoteAggregatorManager::RestartChildProcess(this, v19);
LABEL_27:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v31);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v33);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v32);
}
