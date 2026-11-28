/*
 * XREFs of ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x180278E00
 * Callers:
 *     wil::details::lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___::_lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___ @ 0x1802699BC (wil--details--lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___--_lambda_call__lambda_e779.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026AD0C (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     wil::details::lambda_call__lambda_42e1f06a3d384140b2ffaaf5016b1438___::_lambda_call__lambda_42e1f06a3d384140b2ffaaf5016b1438___ @ 0x18026EFD8 (wil--details--lambda_call__lambda_42e1f06a3d384140b2ffaaf5016b1438___--_lambda_call__lambda_42e1.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180270208 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B43B8 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::StopAggregation(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 **SystemStateManager; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __m128i v8; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v9,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  if ( *((_BYTE *)this + 8) )
  {
    SystemStateManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                       v2,
                                       v3,
                                       v4);
    v6 = (_QWORD *)((char *)this + 336);
    v7 = *((_QWORD *)this + 44);
    if ( *((_QWORD *)this + 45) >= 8uLL )
      v6 = (_QWORD *)*v6;
    v8.m128i_i64[0] = (__int64)v6;
    v8.m128i_i64[1] = v7;
    Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(SystemStateManager, &v8);
    *((_BYTE *)this + 8) = 0;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
  Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(this, 1);
}
