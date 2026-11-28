/*
 * XREFs of ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018347C
 * Callers:
 *     ?NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180183828 (-NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x180183880 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801838D0 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _lambda_5a91b6d60cbb6c3a08174234d5c348d4_::operator() @ 0x1802BD4D4 (_lambda_5a91b6d60cbb6c3a08174234d5c348d4_--operator().c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18004597C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x18014DAE4 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1801831FC (-ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalT.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  bool v4; // cf
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __m128i v12; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v13[8]; // [rsp+30h] [rbp-20h] BYREF

  v4 = *((_BYTE *)this + 386) != 0;
  v12.m128i_i64[1] = 13LL;
  v13[0] = 1000;
  v12.m128i_i64[0] = (__int64)L"RealtimeTimer";
  v13[5] = -1;
  v13[3] = v4 ? 10000 : 3600000;
  v13[1] = 1000;
  v13[2] = 1000;
  v13[4] = 1000;
  v13[6] = 200;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v12, (__int64)v13, a3, a4);
  Microsoft::Diagnostics::AsimovUploadQueue::ApplyCtaRegionTimerSettings(
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)v13,
    v5,
    v6,
    v7);
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v8,
                         v9,
                         v10);
  v12 = *(__m128i *)&off_180371D78;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(SystemStateManager, (__int128 *)v12.m128i_i8, (__int64)v13);
}
