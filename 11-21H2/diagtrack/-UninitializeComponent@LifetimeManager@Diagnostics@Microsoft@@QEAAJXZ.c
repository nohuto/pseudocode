/*
 * XREFs of ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801A8A38
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x180188E60 (-HandleStopEvent@@YAJXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180189E68 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180189FFC (-StandaloneMain@@YAXXZ.c)
 *     wil::details::lambda_call__lambda_ae11c269350108dcfc565245539b2370___::_lambda_call__lambda_ae11c269350108dcfc565245539b2370___ @ 0x18019E5DC (wil--details--lambda_call__lambda_ae11c269350108dcfc565245539b2370___--_lambda_call__lambda_ae11.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801A3CC8 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800504BC (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x18009B068 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800B1510 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x1800BC078 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D9730 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x1800F0480 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 *     ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180114740 (-FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011C9F4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x18012F36C (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180149144 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015D728 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     WINRT_IMPL_InterlockedFlushSList @ 0x1801830A5 (WINRT_IMPL_InterlockedFlushSList.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190030 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18019F630 (--4-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A0B04 (-Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A13C4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A76B4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801AA418 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ADF24 (-ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B294C (-BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B43B8 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801CAC14 (-BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801CD140 (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D5318 (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1801DDDF8 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E5740 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E6D4 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802278EC (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x18026DD9C (-ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV-$vector@U-$pair@V-$bas.c)
 *     ?CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802833CC (-CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802B696C (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802C2380 (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 ***v22; // rbx
  __int64 *v23; // rbx
  __int64 **v24; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  Microsoft::Diagnostics::RemoteAggregatorManager *v27; // rcx
  __int64 *v28; // rax
  Microsoft::Diagnostics::SyntheticAggregationManager *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  Microsoft::Diagnostics::EscalationEngine *v33; // rcx
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rax
  Microsoft::Diagnostics::AsimovUploadQueue *v35; // rcx
  Microsoft::Diagnostics::SevilleEventlogManager *v36; // rcx
  Microsoft::Diagnostics::EventTranscriptManager *v37; // rcx
  Microsoft::Diagnostics::UtcWatchdog *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // r8
  const char *v41; // r9
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  PSLIST_ENTRY v45; // r8
  _SLIST_ENTRY *Next; // rsi
  _SLIST_ENTRY *v47; // r9
  __int128 v48; // rt0
  unsigned __int8 v49; // tt
  const char *v50; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::DevHealthMonTenant *v52; // [rsp+30h] [rbp-5E8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+38h] [rbp-5E0h] BYREF
  void *v54; // [rsp+40h] [rbp-5D8h] BYREF
  __int128 v55; // [rsp+50h] [rbp-5C8h]
  __int128 v56; // [rsp+60h] [rbp-5B8h] BYREF
  __int128 v57; // [rsp+70h] [rbp-5A8h] BYREF
  _BYTE v58[16]; // [rsp+80h] [rbp-598h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+90h] [rbp-588h] BYREF
  _CONTEXT ContextRecord; // [rsp+130h] [rbp-4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(4);
    std::unique_lock<std::mutex>::unique_lock<std::mutex>(
      (__int64)v58,
      (Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2208));
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v58);
    v5 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 233);
    if ( v5 )
      Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v5);
    v6 = *((_QWORD *)this + 247);
    if ( v6 )
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(v6 + 48));
    v7 = *((_QWORD *)this + 222);
    if ( v7 && *(_QWORD *)(v7 + 1016) )
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(v7 + 1016));
    v8 = (void *)*((_QWORD *)this + 255);
    if ( v8 )
    {
      Microsoft::Diagnostics::UtcWatchdog::BeginShutdown(v8);
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        *((Microsoft::Diagnostics::UtcWatchdog **)this + 255),
        0);
    }
    v9 = (Microsoft::Diagnostics::UsageAnalyzer *)*((_QWORD *)this + 245);
    if ( v9 )
      Microsoft::Diagnostics::UsageAnalyzer::LogStatsToSynthetic(v9);
    v10 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)this + 244);
    if ( v10 )
      Microsoft::Diagnostics::SystemStateManager::BeginShutdown(v10);
    v11 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 247);
    if ( v11 )
      (**v11)(v11);
    v12 = (Microsoft::Diagnostics::UserManager *)*((_QWORD *)this + 248);
    if ( v12 )
    {
      Microsoft::Diagnostics::UserManager::ClearAllCallbacks(v12);
      v14 = *((_QWORD *)this + 248);
      v15 = *(Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **)(v14 + 376);
      *(_QWORD *)(v14 + 376) = 0LL;
      if ( v15 )
        std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()(v13, v15);
      v2 = *(Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **)(v14 + 384);
      *(_QWORD *)(v14 + 384) = 0LL;
      if ( v2 )
        std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()(v13, v2);
    }
    if ( (unsigned __int64)(*((_QWORD *)this + 226) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 225) + 16LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 226), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (__int64 *)this + 226,
        0LL);
    }
    if ( *((_QWORD *)this + 240) )
    {
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             (__int64)v2,
                             v3,
                             v4);
      v56 = *(_OWORD *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
      Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(SystemStateManager);
    }
    v17 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 225);
    if ( v17 )
      Microsoft::Diagnostics::ScenarioManager::SerializeETWForwarders(v17);
    v18 = (Microsoft::Diagnostics::AgentManager *)*((_QWORD *)this + 251);
    if ( v18 )
      Microsoft::Diagnostics::AgentManager::ShutdownConnections(v18);
    v19 = *((_QWORD *)this + 254);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
    v20 = *((_QWORD *)this + 227);
    if ( v20 )
    {
      SetEvent(*(HANDLE *)(v20 + 424));
      v21 = (char *)*((_QWORD *)this + 228);
      if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v21, 0xFFFFFFFF);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (__int64 *)this + 228,
          0LL);
      }
      Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(*((_QWORD *)this + 227), (char *)this + 2184);
    }
    v22 = (__int64 ***)*((_QWORD *)this + 249);
    if ( v22 )
    {
      v23 = **v22;
      while ( !*((_BYTE *)v23 + 25) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23[8] + 64LL))(v23[8]);
        v24 = (__int64 **)v23[2];
        if ( *((_BYTE *)v24 + 25) )
        {
          for ( i = (__int64 *)v23[1]; !*((_BYTE *)i + 25) && v23 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v23 = i;
          v23 = i;
        }
        else
        {
          v23 = (__int64 *)v23[2];
          for ( j = *v24; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v23 = j;
        }
      }
      v52 = 0LL;
      v57 = *(_OWORD *)&off_18033FB00;
      Microsoft::Diagnostics::TenantManager::GetTenant(*((__int64 ***)this + 249), &v57, &v52);
      if ( v52 )
        Microsoft::Diagnostics::DevHealthMonTenant::CleanUp(v52);
    }
    Timeout = 0LL;
    v27 = (Microsoft::Diagnostics::RemoteAggregatorManager *)*((_QWORD *)this + 261);
    if ( v27 )
    {
      v28 = (__int64 *)Microsoft::Diagnostics::RemoteAggregatorManager::BeginShutdown(v27);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
        (__int64 *)&Timeout,
        v28);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v54);
    }
    v29 = (Microsoft::Diagnostics::SyntheticAggregationManager *)*((_QWORD *)this + 264);
    if ( v29 )
      Microsoft::Diagnostics::SyntheticAggregationManager::FireSyntheticEvents(v29);
    v30 = *(unsigned int *)this;
    if ( *((_BYTE *)this + 2133) )
      v30 = 0LL;
    v31 = *((_QWORD *)this + 223);
    if ( v31 )
    {
      *(_BYTE *)(v31 + 201) = 1;
      *(_QWORD *)(v31 + 208) = (unsigned int)v30;
    }
    v32 = *((_QWORD *)this + 222);
    if ( v32 )
      Microsoft::Diagnostics::TpSerialWork::Close((char *)(v32 + 904));
    if ( (unsigned __int64)(*((_QWORD *)this + 224) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 223) + 168LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 224), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (__int64 *)this + 224,
        0LL);
    }
    v33 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 233);
    if ( v33 )
      Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v33);
    if ( *((_QWORD *)this + 253) )
    {
      HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v30,
                           v3,
                           v4);
      Microsoft::Diagnostics::HeartBeat::Fire(HeartbeatManager);
      Microsoft::Diagnostics::Agent::ShutdownConnection(*((Microsoft::Diagnostics::Agent **)this + 253));
    }
    v35 = (Microsoft::Diagnostics::AsimovUploadQueue *)*((_QWORD *)this + 238);
    if ( v35 )
      Microsoft::Diagnostics::AsimovUploadQueue::EndTimers(v35);
    v36 = (Microsoft::Diagnostics::SevilleEventlogManager *)*((_QWORD *)this + 257);
    if ( v36 )
      Microsoft::Diagnostics::SevilleEventlogManager::SaveStateToRegistry(v36);
    v37 = (Microsoft::Diagnostics::EventTranscriptManager *)*((_QWORD *)this + 246);
    if ( v37 )
      Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(v37);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (char *)this + 2120,
      0LL);
    v38 = (Microsoft::Diagnostics::UtcWatchdog *)*((_QWORD *)this + 255);
    if ( v38 )
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(v38);
    Microsoft::Diagnostics::InProcCallbacks::Clear((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 992));
    v42 = *((_QWORD *)this + 247);
    if ( v42 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v42);
    *((_BYTE *)this + 2145) = 1;
    Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(this, v39, v40, v41);
    v45 = WINRT_IMPL_InterlockedFlushSList(&`winrt::impl::get_factory_cache'::`2'::cache);
    if ( v45 )
    {
      do
      {
        Next = v45->Next;
        v47 = v45[-1].Next;
        if ( v47 )
        {
          v55 = (unsigned __int64)v45[-1].Next;
          v44 = 0LL;
          v48 = (unsigned __int64)v47;
          v49 = _InterlockedCompareExchange128((volatile signed __int64 *)&v45[-1], 0LL, 0LL, (signed __int64 *)&v48);
          v43 = *((_QWORD *)&v48 + 1);
          v55 = v48;
          if ( v49 != 0 )
            ((void (__fastcall *)(_SLIST_ENTRY *))v47->Next[1].Next)(v47);
        }
        v45 = Next;
      }
      while ( Next );
    }
    sqlite3_shutdown(v44, v43, v45);
    if ( Timeout )
    {
      if ( !*((_BYTE *)this + 2141) )
      {
        LODWORD(v52) = *(_DWORD *)this + 500;
        v57 = *(_OWORD *)&off_18033F9C0;
        v56 = *(_OWORD *)&off_18033F9B0;
        Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v56, &v57, &v52);
        if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(Timeout, (DWORD)v52) )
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
                           (void *)0x4E2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v50);
  }
  return result;
}
