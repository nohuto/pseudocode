/*
 * XREFs of ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FF858
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FF7B4 (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x180278D54 (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180082F14 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1801154E0 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180115A3C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::StartAggregationTimer(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  int v2; // edx
  __int64 *v3; // rbx
  __int64 v4; // rax
  bool v5; // cf
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::SystemStateManager *v16; // rax
  __int64 v17; // rcx
  __m128i v18; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v19[8]; // [rsp+30h] [rbp-20h] BYREF

  v2 = 60000 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 112);
  v3 = (__int64 *)((char *)this + 336);
  v19[6] = 900000;
  v19[3] = -1;
  v19[4] = -1;
  v4 = (__int64)v3;
  v5 = (unsigned __int64)v3[3] < 8;
  v6 = v3[2];
  v19[0] = v2;
  v19[1] = v2;
  v19[2] = v2;
  v19[5] = v2;
  if ( !v5 )
    v4 = *v3;
  v18.m128i_i64[1] = v6;
  v18.m128i_i64[0] = v4;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v18, v19);
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v7,
                         v8,
                         v9);
  v11 = (__int64)v3;
  v12 = v3[2];
  if ( (unsigned __int64)v3[3] >= 8 )
    v11 = *v3;
  v18.m128i_i64[0] = v11;
  v18.m128i_i64[1] = v12;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(SystemStateManager);
  v16 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v13,
          v14,
          v15);
  v17 = v3[2];
  if ( (unsigned __int64)v3[3] >= 8 )
    v3 = (__int64 *)*v3;
  v18.m128i_i64[1] = v17;
  v18.m128i_i64[0] = (__int64)v3;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(v16, &v18, 1);
}
