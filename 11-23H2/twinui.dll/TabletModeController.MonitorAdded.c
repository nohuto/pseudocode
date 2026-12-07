/*
 * XREFs of ?MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetConnectedMonitorCount@TabletModeController@@AEAAIXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabletPostureWnfNotification@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?UpdateTabletPostureState@TabletModeController@@AEAAX_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::MonitorAdded(RTL_SRWLOCK *this, struct IImmersiveMonitor *a2)
{
  RTL_SRWLOCK *v3; // rbx
  int *v4; // r9
  __int64 v5; // rdx
  TabletModeController *v6; // rcx
  __int64 v7; // r8
  int *v8; // r9
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = this + 10;
  AcquireSRWLockExclusive(this + 10);
  v10 = v3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::GetImpl'::`2'::impl,
    1u,
    3u,
    v4);
  TabletModeController::GetConnectedMonitorCount((TabletModeController *)&this[-17]);
  TabletModeController::UpdateTabletPostureState(v6, v5, v7, v8);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  return 0LL;
}
