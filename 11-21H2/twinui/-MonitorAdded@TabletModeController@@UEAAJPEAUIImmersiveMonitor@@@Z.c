/*
 * XREFs of ?MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803DAC80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1800EDDAC (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::MonitorAdded(RTL_SRWLOCK *this, struct IImmersiveMonitor *a2)
{
  RTL_SRWLOCK *v2; // rbx
  TabletModeController *v4; // rcx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 10;
  AcquireSRWLockExclusive(this + 10);
  v4 = (TabletModeController *)&this[-17];
  v6 = v2;
  if ( LOBYTE(this[69].Ptr) )
  {
    *((_BYTE *)v4 + 688) = 0;
    TabletModeController::OnTabletModeAvailabiltyUpdated(v4);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return 0LL;
}
