/*
 * XREFs of ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801AA0D8
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x180179280 (-HandleStopEvent@@YAJXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18017A2C8 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18017A464 (-StandaloneMain@@YAXXZ.c)
 *     wil::details::lambda_call__lambda_ae11c269350108dcfc565245539b2370___::_lambda_call__lambda_ae11c269350108dcfc565245539b2370___ @ 0x18019972C (wil--details--lambda_call__lambda_ae11c269350108dcfc565245539b2370___--_lambda_call__lambda_ae11.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801A3B30 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800473E0 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800526D8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x18008F690 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800930D8 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1800E5870 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800E7CC4 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC4E4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180104774 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011497C (-FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180119A44 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     WINRT_IMPL_InterlockedFlushSList @ 0x1801723A5 (WINRT_IMPL_InterlockedFlushSList.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180182164 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18019A848 (--4-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019BE44 (-Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019C744 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A7944 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WaitForSettingsDownloadFinish@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801AB244 (-WaitForSettingsDownloadFinish@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801ABD24 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801AEED8 (-ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B44FC (-BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B6498 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D5334 (-BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D84AC (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E089C (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1801E9428 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F12D8 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802296A8 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x180232E8C (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Uninitialize@ExporterManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18028D078 (-Uninitialize@ExporterManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A512C (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x1802A64F0 (-ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV-$vector@U-$pair@V-$bas.c)
 *     ?CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BC45C (-CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F4AAC (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180300F70 (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  Microsoft::Diagnostics::EscalationEngine *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v9; // rcx
  Microsoft::Diagnostics::SystemStateManager *v10; // rcx
  void (__fastcall ***v11)(_QWORD); // rcx
  Microsoft::Diagnostics::UserManager *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *v15; // rdx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::ScenarioManager *v17; // rcx
  Microsoft::Diagnostics::AgentManager *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  char *v21; // rcx
  Microsoft::Diagnostics::TriggerAggregator *v22; // rcx
  __int64 ***v23; // rbx
  __int64 *v24; // rbx
  __int64 **v25; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  Microsoft::Diagnostics::RemoteAggregatorManager *v28; // rcx
  void **v29; // rax
  Microsoft::Diagnostics::SyntheticAggregationManager *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  Microsoft::Diagnostics::SettingsManager *v33; // rcx
  Microsoft::Diagnostics::EscalationEngine *v34; // rcx
  char **HeartbeatManager; // rax
  Microsoft::Diagnostics::AsimovUploadQueue *v36; // rcx
  Microsoft::Diagnostics::SevilleEventlogManager *v37; // rcx
  Microsoft::Diagnostics::EventTranscriptManager *v38; // rcx
  Microsoft::Diagnostics::UtcWatchdog *v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  const char *v42; // r9
  __int64 v43; // rcx
  Microsoft::Diagnostics::ExporterManager *v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  PSLIST_ENTRY v47; // r8
  _SLIST_ENTRY *Next; // rsi
  _SLIST_ENTRY *v49; // r9
  __int128 v50; // rt0
  unsigned __int8 v51; // tt
  const char *v52; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::DevHealthMonTenant *v54; // [rsp+30h] [rbp-5E8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+38h] [rbp-5E0h] BYREF
  void *v56; // [rsp+40h] [rbp-5D8h] BYREF
  __int128 v57; // [rsp+50h] [rbp-5C8h]
  __int128 v58; // [rsp+60h] [rbp-5B8h] BYREF
  __int128 v59; // [rsp+70h] [rbp-5A8h] BYREF
  _BYTE v60[16]; // [rsp+80h] [rbp-598h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+90h] [rbp-588h] BYREF
  _CONTEXT ContextRecord; // [rsp+130h] [rbp-4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(4);
    std::unique_lock<std::mutex>::unique_lock<std::mutex>(
      (__int64)v60,
      (Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2336));
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v60);
    v5 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 246);
    if ( v5 )
      Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v5);
    v6 = *((_QWORD *)this + 260);
    if ( v6 )
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(v6 + 56));
    v7 = *((_QWORD *)this + 235);
    if ( v7 && *(_QWORD *)(v7 + 1104) )
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(v7 + 1104));
    v8 = (void *)*((_QWORD *)this + 268);
    if ( v8 )
    {
      Microsoft::Diagnostics::UtcWatchdog::BeginShutdown(v8);
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        *((Microsoft::Diagnostics::UtcWatchdog **)this + 268),
        0);
    }
    v9 = (Microsoft::Diagnostics::UsageAnalyzer *)*((_QWORD *)this + 258);
    if ( v9 )
      Microsoft::Diagnostics::UsageAnalyzer::LogStatsToSynthetic(v9);
    v10 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)this + 257);
    if ( v10 )
      Microsoft::Diagnostics::SystemStateManager::BeginShutdown(v10);
    v11 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 260);
    if ( v11 )
      (**v11)(v11);
    v12 = (Microsoft::Diagnostics::UserManager *)*((_QWORD *)this + 261);
    if ( v12 )
    {
      Microsoft::Diagnostics::UserManager::ClearAllCallbacks(v12);
      v14 = *((_QWORD *)this + 261);
      v15 = *(Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **)(v14 + 376);
      *(_QWORD *)(v14 + 376) = 0LL;
      if ( v15 )
        std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()(v13, v15);
      v2 = *(Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **)(v14 + 384);
      *(_QWORD *)(v14 + 384) = 0LL;
      if ( v2 )
        std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()(v13, v2);
    }
    if ( (unsigned __int64)(*((_QWORD *)this + 239) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 238) + 16LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 239), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 239,
        0LL);
    }
    if ( *((_QWORD *)this + 253) )
    {
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             (__int64)v2,
                             v3,
                             v4);
      v58 = *(_OWORD *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
      Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(SystemStateManager);
    }
    v17 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 238);
    if ( v17 )
      Microsoft::Diagnostics::ScenarioManager::SerializeETWForwarders(v17);
    v18 = (Microsoft::Diagnostics::AgentManager *)*((_QWORD *)this + 264);
    if ( v18 )
      Microsoft::Diagnostics::AgentManager::ShutdownConnections(v18);
    v19 = *((_QWORD *)this + 267);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
    v20 = *((_QWORD *)this + 240);
    if ( v20 )
    {
      SetEvent(*(HANDLE *)(v20 + 584));
      v21 = (char *)*((_QWORD *)this + 241);
      if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v21, 0xFFFFFFFF);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)this + 241,
          0LL);
      }
      Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(*((_QWORD *)this + 240), (char *)this + 2312);
    }
    v22 = (Microsoft::Diagnostics::TriggerAggregator *)*((_QWORD *)this + 279);
    if ( v22 )
      Microsoft::Diagnostics::TriggerAggregator::StopAggregation(v22);
    v23 = (__int64 ***)*((_QWORD *)this + 262);
    if ( v23 )
    {
      v24 = **v23;
      while ( !*((_BYTE *)v24 + 25) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24[8] + 64LL))(v24[8]);
        v25 = (__int64 **)v24[2];
        if ( *((_BYTE *)v25 + 25) )
        {
          for ( i = (__int64 *)v24[1]; !*((_BYTE *)i + 25) && v24 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v24 = i;
          v24 = i;
        }
        else
        {
          v24 = (__int64 *)v24[2];
          for ( j = *v25; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v24 = j;
        }
      }
      v54 = 0LL;
      v59 = *(_OWORD *)&off_18037D670;
      Microsoft::Diagnostics::TenantManager::GetTenant(*((__int64 ***)this + 262), &v59, &v54);
      if ( v54 )
        Microsoft::Diagnostics::DevHealthMonTenant::CleanUp(v54);
    }
    Timeout = 0LL;
    v28 = (Microsoft::Diagnostics::RemoteAggregatorManager *)*((_QWORD *)this + 274);
    if ( v28 )
    {
      v29 = (void **)Microsoft::Diagnostics::RemoteAggregatorManager::BeginShutdown(v28);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
        (void **)&Timeout,
        v29);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
    }
    v30 = (Microsoft::Diagnostics::SyntheticAggregationManager *)*((_QWORD *)this + 277);
    if ( v30 )
      Microsoft::Diagnostics::SyntheticAggregationManager::FireSyntheticEvents(v30);
    v31 = *(unsigned int *)this;
    if ( *((_BYTE *)this + 2261) )
      v31 = 0LL;
    v32 = *((_QWORD *)this + 236);
    if ( v32 )
    {
      *(_BYTE *)(v32 + 201) = 1;
      *(_QWORD *)(v32 + 208) = (unsigned int)v31;
    }
    v33 = (Microsoft::Diagnostics::SettingsManager *)*((_QWORD *)this + 235);
    if ( v33 )
      Microsoft::Diagnostics::SettingsManager::WaitForSettingsDownloadFinish(v33);
    if ( (unsigned __int64)(*((_QWORD *)this + 237) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 236) + 168LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 237), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 237,
        0LL);
    }
    v34 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 246);
    if ( v34 )
      Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v34);
    if ( *((_QWORD *)this + 266) )
    {
      HeartbeatManager = (char **)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    v31,
                                    v3,
                                    v4);
      Microsoft::Diagnostics::HeartBeat::Fire(HeartbeatManager);
      Microsoft::Diagnostics::Agent::ShutdownConnection(*((Microsoft::Diagnostics::Agent **)this + 266));
    }
    v36 = (Microsoft::Diagnostics::AsimovUploadQueue *)*((_QWORD *)this + 251);
    if ( v36 )
      Microsoft::Diagnostics::AsimovUploadQueue::EndTimers(v36);
    v37 = (Microsoft::Diagnostics::SevilleEventlogManager *)*((_QWORD *)this + 270);
    if ( v37 )
      Microsoft::Diagnostics::SevilleEventlogManager::SaveStateToRegistry(v37);
    v38 = (Microsoft::Diagnostics::EventTranscriptManager *)*((_QWORD *)this + 259);
    if ( v38 )
      Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(v38);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (char *)this + 2248,
      0LL);
    v39 = (Microsoft::Diagnostics::UtcWatchdog *)*((_QWORD *)this + 268);
    if ( v39 )
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(v39);
    Microsoft::Diagnostics::InProcCallbacks::Clear((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 992));
    v43 = *((_QWORD *)this + 260);
    if ( v43 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 8LL))(v43);
    *((_BYTE *)this + 2273) = 1;
    v44 = (Microsoft::Diagnostics::ExporterManager *)*((_QWORD *)this + 278);
    if ( v44 )
      Microsoft::Diagnostics::ExporterManager::Uninitialize(v44);
    Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(this, v40, v41, v42);
    v47 = WINRT_IMPL_InterlockedFlushSList(&`winrt::impl::get_factory_cache'::`2'::cache);
    if ( v47 )
    {
      do
      {
        Next = v47->Next;
        v49 = v47[-1].Next;
        if ( v49 )
        {
          v57 = (unsigned __int64)v47[-1].Next;
          v46 = 0LL;
          v50 = (unsigned __int64)v49;
          v51 = _InterlockedCompareExchange128((volatile signed __int64 *)&v47[-1], 0LL, 0LL, (signed __int64 *)&v50);
          v45 = *((_QWORD *)&v50 + 1);
          v57 = v50;
          if ( v51 != 0 )
            ((void (__fastcall *)(_SLIST_ENTRY *))v49->Next[1].Next)(v49);
        }
        v47 = Next;
      }
      while ( Next );
    }
    sqlite3_shutdown(v46, v45, v47);
    if ( Timeout )
    {
      if ( !*((_BYTE *)this + 2269) )
      {
        LODWORD(v54) = *(_DWORD *)this + 3000;
        v59 = *(_OWORD *)&off_18037D530;
        v58 = *(_OWORD *)&off_18037D540;
        Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v58, &v59, &v54);
        if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(Timeout, (DWORD)v54) )
        {
          memset_0(&ExceptionRecord.ExceptionRecord, 0, 0x90uLL);
          ExceptionRecord.ExceptionCode = -536870913;
          ExceptionRecord.ExceptionFlags = 1;
          memset_0(&ContextRecord, 0, sizeof(ContextRecord));
          ContextRecord.ContextFlags = 1048607;
          RtlReportExceptionEx(&ExceptionRecord, &ContextRecord, 8u, Timeout);
        }
      }
    }
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(0);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&Timeout);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x55D,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v52);
  }
  return result;
}
