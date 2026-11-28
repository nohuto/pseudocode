/*
 * XREFs of ?DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803D9BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1800EDDAC (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::DisplaySettingsChange(RTL_SRWLOCK *a1, __int64 a2, char a3)
{
  RTL_SRWLOCK *v4; // rbx
  TabletModeController *v5; // rcx
  RTL_SRWLOCK *v7; // [rsp+48h] [rbp+20h] BYREF

  if ( (a3 & 0x2A) != 0 )
  {
    v4 = a1 + 10;
    AcquireSRWLockExclusive(a1 + 10);
    v5 = (TabletModeController *)&a1[-17];
    v7 = v4;
    if ( LOBYTE(a1[69].Ptr) )
    {
      *((_BYTE *)v5 + 688) = 0;
      TabletModeController::OnTabletModeAvailabiltyUpdated(v5);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  }
  return 0LL;
}
