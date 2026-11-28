/*
 * XREFs of ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180045F10
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180052988 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     std::_Func_impl_no_alloc__lambda_009379de8911e4ba2b658a589e27a0e9__void_::_Do_call @ 0x18013CCF0 (std--_Func_impl_no_alloc__lambda_009379de8911e4ba2b658a589e27a0e9__void_--_Do_call.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A7B4C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     _lambda_5a91b6d60cbb6c3a08174234d5c348d4_::operator() @ 0x1802BD4D4 (_lambda_5a91b6d60cbb6c3a08174234d5c348d4_--operator().c)
 * Callees:
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D13C (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x180020700 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800453AC (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800456EC (-OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180046BBC (-NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ @ 0x180059AF4 (-GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ.c)
 *     ?GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager@23@XZ @ 0x1800B27E8 (-GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C4B1C (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC004 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800EEC0C (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800FB30C (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800FE038 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregationManager@23@XZ @ 0x180110F24 (-GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregat.c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011152C (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801143FC (-FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801152E4 (-WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(
        Microsoft::Diagnostics::HeartbeatManager *this)
{
  Microsoft::Diagnostics::HeartbeatManager *v2; // rcx
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  Microsoft::Diagnostics::ConnectivityHeartBeat *v8; // rbx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  char v10; // di
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  struct Microsoft::Diagnostics::SystemStateManager *v14; // rax
  char v15; // dl
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  Microsoft::Diagnostics::EventMonitorManager *EventMonitorManager; // rax
  Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  Microsoft::Diagnostics::SevilleEventlogManager *SevilleEventlogManager; // rax
  Microsoft::Diagnostics::SyntheticAggregationManager *SyntheticAggregationManager; // rax
  struct _Mtx_internal_imp_t *v24; // [rsp+20h] [rbp-58h]
  _QWORD v25[8]; // [rsp+30h] [rbp-48h] BYREF

  v24 = (Microsoft::Diagnostics::HeartbeatManager *)((char *)this + 488);
  std::_Mutex_base::lock((Microsoft::Diagnostics::HeartbeatManager *)((char *)this + 488));
  *((_BYTE *)this + 568) = 1;
  if ( Microsoft::Diagnostics::HeartBeat::NeedsToFire(this) )
    Microsoft::Diagnostics::HeartBeat::Fire(this);
  if ( (unsigned __int16)(qword_18045929A - 3) > 1u )
  {
    TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v25[0] = off_1803778E8;
    v25[7] = v25;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(TenantManager, v25);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459200, 0LL, 0LL) )
  {
    AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::AgentManager::LogIdleAgentSynthetics(AgentManager);
  }
  Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval(v2);
  v8 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)this + 60);
  if ( v8 )
  {
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v5,
                           v6,
                           v7);
    v10 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager);
    v14 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v11,
            v12,
            v13);
    if ( *((_BYTE *)v14 + 377) )
      v15 = 1;
    else
      v15 = *((_BYTE *)v14 + 372);
    Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v8, v15, v10);
  }
  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 v5,
                 v6,
                 v7);
  LOBYTE(v17) = 2;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
    EventStore,
    v17);
  LOBYTE(v18) = 1;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
    EventStore,
    v18);
  LOBYTE(v19) = 0;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
    EventStore,
    v19);
  if ( (unsigned __int16)(qword_18045929A - 2) > 2u )
  {
    EventMonitorManager = Microsoft::Diagnostics::LifetimeManager::GetEventMonitorManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::EventMonitorManager::LogSentinels(EventMonitorManager);
    TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::TraceManager::OnHeartbeatFired(TraceManager);
  }
  SevilleEventlogManager = Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::SevilleEventlogManager::WriteToEventlog(SevilleEventlogManager);
  SyntheticAggregationManager = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::SyntheticAggregationManager::FireSyntheticEvents(SyntheticAggregationManager);
  _Mtx_unlock(v24);
}
