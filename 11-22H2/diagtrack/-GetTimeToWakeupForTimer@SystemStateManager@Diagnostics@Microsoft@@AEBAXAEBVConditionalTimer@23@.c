/*
 * XREFs of ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x18001D088
 * Callers:
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004AC88 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAHPEAU_FILETIME@@@Z @ 0x180202650 (-GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAHPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D13C (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D1C8 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z @ 0x18001D20C (-GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D430 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D450 (-InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(
        Microsoft::Diagnostics::SystemStateManager *this,
        const struct Microsoft::Diagnostics::ConditionalTimer *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  bool v8; // r15
  Microsoft::Diagnostics::SystemStateManager *v9; // rcx
  bool v10; // r12
  char v11; // di
  bool v12; // al
  bool v13; // r8

  v8 = !Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(this);
  v10 = Microsoft::Diagnostics::SystemStateManager::InGeneralQuietMode(this);
  if ( *((_BYTE *)this + 377) )
    v11 = 0;
  else
    v11 = *((_BYTE *)this + 368);
  Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(v9);
  v12 = Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(this);
  Microsoft::Diagnostics::ConditionalTimer::GetTimeToWakeup(a2, !v12, v13, v11, v10, v8, a3, a4);
}
