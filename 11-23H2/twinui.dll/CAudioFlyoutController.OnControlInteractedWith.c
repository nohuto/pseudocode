/*
 * XREFs of ?OnControlInteractedWith@CAudioFlyoutController@@AEAAJPEAUIInspectable@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ
 */

__int64 __fastcall CAudioFlyoutController::OnControlInteractedWith(
        CAudioFlyoutController *this,
        struct IInspectable *a2,
        __int64 a3,
        int *a4)
{
  char v4; // di
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  _TP_TIMER *v9; // rcx

  v4 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v9 = (_TP_TIMER *)*((_QWORD *)this + 33);
  if ( v9 )
  {
    if ( *((_BYTE *)this + 161) )
    {
      if ( v4 )
      {
        SetThreadpoolTimer(v9, 0LL, 0, 0);
        return 0LL;
      }
    }
    else if ( IsThreadpoolTimerSet(v9) )
    {
      return 0LL;
    }
    CAudioFlyoutController::StartTimer((PTP_TIMER *)this, v6, v7, v8);
  }
  return 0LL;
}
