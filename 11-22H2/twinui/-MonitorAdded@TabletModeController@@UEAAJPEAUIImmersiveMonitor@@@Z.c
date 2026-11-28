/*
 * XREFs of ?MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803D7DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabletPostureWnfNotification@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800395AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabletPostureWnfNotification@@@details@wi.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetConnectedMonitorCount@TabletModeController@@AEAAIXZ @ 0x1803D7228 (-GetConnectedMonitorCount@TabletModeController@@AEAAIXZ.c)
 *     ?UpdateTabletPostureState@TabletModeController@@AEAAX_N@Z @ 0x1803D8AB0 (-UpdateTabletPostureState@TabletModeController@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::MonitorAdded(RTL_SRWLOCK *this, struct IImmersiveMonitor *a2)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // r9
  bool v5; // dl
  TabletModeController *v6; // rcx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = this + 10;
  AcquireSRWLockExclusive(this + 10);
  v8 = v3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::GetImpl'::`2'::impl,
    1u,
    3u,
    v4);
  TabletModeController::GetConnectedMonitorCount((TabletModeController *)&this[-17]);
  TabletModeController::UpdateTabletPostureState(v6, v5);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  return 0LL;
}
