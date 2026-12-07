/*
 * XREFs of ?DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetConnectedMonitorCount@TabletModeController@@AEAAIXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabletPostureWnfNotification@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?UpdateTabletPostureState@TabletModeController@@AEAAX_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::DisplaySettingsChange(RTL_SRWLOCK *a1, __int64 a2, char a3)
{
  RTL_SRWLOCK *v4; // rbx
  int *v5; // r9
  __int64 v6; // rdx
  TabletModeController *v7; // rcx
  __int64 v8; // r8
  int *v9; // r9
  RTL_SRWLOCK *v11; // [rsp+48h] [rbp+20h] BYREF

  if ( (a3 & 0x2A) != 0 )
  {
    v4 = a1 + 10;
    AcquireSRWLockExclusive(a1 + 10);
    v11 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::GetImpl'::`2'::impl,
      1u,
      3u,
      v5);
    TabletModeController::GetConnectedMonitorCount((TabletModeController *)&a1[-17]);
    TabletModeController::UpdateTabletPostureState(v7, v6, v8, v9);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  }
  return 0LL;
}
