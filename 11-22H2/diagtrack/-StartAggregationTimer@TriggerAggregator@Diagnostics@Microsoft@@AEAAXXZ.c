/*
 * XREFs of ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014D9D8
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014D93C (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A6214 (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18004597C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18004AA08 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x18014DAE4 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::StartAggregationTimer(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  int v2; // edx
  __int64 *v3; // rbx
  __int64 v4; // rax
  bool v5; // cf
  __int64 *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  Microsoft::Diagnostics::SystemStateManager *v15; // rax
  __m128i v16; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v17[8]; // [rsp+30h] [rbp-20h] BYREF

  v2 = 60000 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 184);
  v3 = (__int64 *)((char *)this + 408);
  v17[6] = 900000;
  v17[3] = -1;
  v17[4] = -1;
  v4 = (__int64)v3;
  v5 = (unsigned __int64)v3[3] < 8;
  v17[0] = v2;
  v17[1] = v2;
  v17[2] = v2;
  v17[5] = v2;
  if ( !v5 )
    v4 = *v3;
  v16.m128i_i64[0] = v4;
  v6 = v3 + 2;
  v16.m128i_i64[1] = v3[2];
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v16, v17);
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v7,
                         v8,
                         v9);
  v11 = (__int64)v3;
  if ( (unsigned __int64)v3[3] >= 8 )
    v11 = *v3;
  v16.m128i_i64[0] = v11;
  v16.m128i_i64[1] = *v6;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(SystemStateManager, (__int128 *)v16.m128i_i8, (__int64)v17);
  v15 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v12,
          v13,
          v14);
  if ( (unsigned __int64)v3[3] >= 8 )
    v3 = (__int64 *)*v3;
  v16.m128i_i64[1] = *v6;
  v16.m128i_i64[0] = (__int64)v3;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(v15, &v16, 1);
}
