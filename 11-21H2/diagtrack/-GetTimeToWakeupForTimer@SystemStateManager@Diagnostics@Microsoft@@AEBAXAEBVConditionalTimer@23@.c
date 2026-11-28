/*
 * XREFs of ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x180097644
 * Callers:
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008238C (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180098854 (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$cha.c)
 *     ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAHPEAU_FILETIME@@@Z @ 0x1801F7BD0 (-GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAHPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097734 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800977C0 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z @ 0x180097804 (-GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097A14 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(
        Microsoft::Diagnostics::SystemStateManager *this,
        const struct Microsoft::Diagnostics::ConditionalTimer *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  bool v8; // r12
  bool v9; // di
  char v10; // si
  bool v11; // al
  bool v12; // r8

  v8 = !Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(this);
  v9 = 1;
  if ( !*((_BYTE *)this + 370)
    && (Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(this)
     || *((_DWORD *)this + 95) != 1 && !*((_BYTE *)this + 374))
    && !*((_BYTE *)this + 369) )
  {
    v9 = 0;
  }
  if ( *((_BYTE *)this + 377) )
    v10 = 0;
  else
    v10 = *((_BYTE *)this + 368);
  Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(this);
  v11 = Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(this);
  Microsoft::Diagnostics::ConditionalTimer::GetTimeToWakeup(a2, !v11, v12, v10, v9, v8, a3, a4);
}
