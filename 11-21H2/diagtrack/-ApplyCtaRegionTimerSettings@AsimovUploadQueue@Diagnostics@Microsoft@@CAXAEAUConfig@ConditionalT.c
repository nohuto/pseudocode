/*
 * XREFs of ?ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18018FD0C
 * Callers:
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FD40 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FDD4 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FF88 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180117BF8 (-IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ApplyCtaRegionTimerSettings(
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax

  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         a2,
                         a3,
                         a4);
  if ( Microsoft::Diagnostics::SystemStateManager::IsCtaRegionPolicyActive(SystemStateManager) )
    *((_DWORD *)a1 + 2) = -1;
}
