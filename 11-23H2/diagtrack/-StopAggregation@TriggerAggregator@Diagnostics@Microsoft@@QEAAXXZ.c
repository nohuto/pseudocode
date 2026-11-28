/*
 * XREFs of ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A512C
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801AA0D8 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     wil::details::lambda_call__lambda_42e1f06a3d384140b2ffaaf5016b1438___::_lambda_call__lambda_42e1f06a3d384140b2ffaaf5016b1438___ @ 0x1802A77DC (wil--details--lambda_call__lambda_42e1f06a3d384140b2ffaaf5016b1438___--_lambda_call__lambda_42e1.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802A8A78 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801291F4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B6498 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?FireAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18029FE30 (-FireAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::StopAggregation(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 **v5; // r8
  __m128i v6; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v7,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 8));
  if ( *(_BYTE *)this )
  {
    Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v2,
      v3,
      v4);
    v6 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)this + 51, v8);
    Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(v5, &v6);
    *(_BYTE *)this = 0;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
  Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(this, 1);
  Microsoft::Diagnostics::TriggerAggregator::FireAggregationStats(this);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 107,
    0LL);
}
