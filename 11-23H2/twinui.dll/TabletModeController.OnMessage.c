/*
 * XREFs of ?OnMessage@TabletModeController@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabletPostureWnfNotification@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?UpdateTabletPostureState@TabletModeController@@AEAAX_N@Z
 */

__int64 __fastcall TabletModeController::OnMessage(RTL_SRWLOCK *this, __int64 a2, __int64 a3, const WCHAR *a4)
{
  RTL_SRWLOCK *v4; // rbx
  int *v6; // r9
  __int64 v7; // rdx
  TabletModeController *v8; // rcx
  __int64 v9; // r8
  int *v10; // r9
  int *v11; // r9
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = this + 11;
  AcquireSRWLockShared(this + 11);
  v13 = v4;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v13);
  if ( a4 && CompareStringW(0x7Fu, 1u, a4, -1, L"ConvertibleSlateMode", -1) == 2 )
  {
    GetSystemMetrics(8195);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::GetImpl'::`2'::impl,
      1u,
      3u,
      v6);
LABEL_6:
    TabletModeController::UpdateTabletPostureState(v8, v7, v9, v10);
    return 0LL;
  }
  if ( CompareStringW(0x7Fu, 1u, a4, -1, L"SystemDockMode", -1) == 2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::GetImpl'::`2'::impl,
      1u,
      3u,
      v11);
    GetSystemMetrics(8196);
    goto LABEL_6;
  }
  return 0LL;
}
