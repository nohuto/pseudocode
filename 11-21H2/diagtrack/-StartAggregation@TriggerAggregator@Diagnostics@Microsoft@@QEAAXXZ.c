/*
 * XREFs of ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x180278D54
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026AD0C (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180270208 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FF858 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801B3C70 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::StartAggregation(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __m128i v8; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v10[9]; // [rsp+40h] [rbp-48h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v9,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  if ( !*((_BYTE *)this + 8) )
  {
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v2,
                           v3,
                           v4);
    v10[0] = off_18033B448;
    v10[1] = this;
    v10[7] = v10;
    v6 = (_QWORD *)((char *)this + 336);
    v7 = *((_QWORD *)this + 44);
    if ( *((_QWORD *)this + 45) >= 8uLL )
      v6 = (_QWORD *)*v6;
    v8.m128i_i64[0] = (__int64)v6;
    v8.m128i_i64[1] = v7;
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer((__int64)SystemStateManager, &v8, (__int64)v10);
    *((_BYTE *)this + 8) = 1;
    Microsoft::Diagnostics::TriggerAggregator::StartAggregationTimer(this);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
}
