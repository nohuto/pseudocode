/*
 * XREFs of ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800F39FC
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800F35BC (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180120978 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x1801C43A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x180041CD4 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F3AB8 (-IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v6; // edi
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v9; // rax
  __m128i v10; // [rsp+20h] [rbp-28h] BYREF
  __m128i v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+60h] [rbp+18h] BYREF

  v6 = -1;
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         (__int64)a2,
                         a3,
                         a4);
  if ( !Microsoft::Diagnostics::SystemStateManager::IsCtaRegionPolicyActive(SystemStateManager) )
  {
    v9 = (unsigned int)*((__int16 *)a2 + 4);
    v10.m128i_i64[1] = 21LL;
    v12 = dword_1803AE678[v9];
    v10.m128i_i64[0] = (__int64)L"OnCostedNetworkMillis";
    v11 = *(__m128i *)&(&off_18037FAC0)[2 * v9];
    Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)this, &v11, &v10, (__int64)&v12);
    v6 = v12;
  }
  return Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(a2, v6);
}
