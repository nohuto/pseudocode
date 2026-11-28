/*
 * XREFs of ?DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803D6FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabletPostureWnfNotification@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800395AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabletPostureWnfNotification@@@details@wi.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetConnectedMonitorCount@TabletModeController@@AEAAIXZ @ 0x1803D7228 (-GetConnectedMonitorCount@TabletModeController@@AEAAIXZ.c)
 *     ?UpdateTabletPostureState@TabletModeController@@AEAAX_N@Z @ 0x1803D8AB0 (-UpdateTabletPostureState@TabletModeController@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::DisplaySettingsChange(RTL_SRWLOCK *a1, __int64 a2, char a3)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // r9
  bool v6; // dl
  TabletModeController *v7; // rcx
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+20h] BYREF

  if ( (a3 & 0x2A) != 0 )
  {
    v4 = a1 + 10;
    AcquireSRWLockExclusive(a1 + 10);
    v9 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::GetImpl'::`2'::impl,
      1u,
      3u,
      v5);
    TabletModeController::GetConnectedMonitorCount((TabletModeController *)&a1[-17]);
    TabletModeController::UpdateTabletPostureState(v7, v6);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  }
  return 0LL;
}
