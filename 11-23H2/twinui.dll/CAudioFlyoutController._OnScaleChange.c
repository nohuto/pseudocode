/*
 * XREFs of ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ
 * Callers:
 *     ?DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAudioFlyoutController::_OnScaleChange(CAudioFlyoutController *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v5 = *((_QWORD *)this + 30);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 104LL))(v5);
  }
}
