/*
 * XREFs of ?_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ
 * Callers:
 *     ?_OnLockUIChangesTimeout@PrivacyFlyoutHelper@@AEAAXXZ
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ
 *     _lambda_2974b12f3e1f75c484c19f610d89a6a7_::operator()
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PrivacyFlyoutHelper::_ShowCameraStateWithLock(
        PrivacyFlyoutHelper *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 108) )
  {
    v6 = 2;
  }
  else
  {
    v6 = *((_BYTE *)this + 96) != 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  (*((void (__fastcall **)(int *, _QWORD))this + 26))(&v6, *((_QWORD *)this + 27));
  return 0LL;
}
