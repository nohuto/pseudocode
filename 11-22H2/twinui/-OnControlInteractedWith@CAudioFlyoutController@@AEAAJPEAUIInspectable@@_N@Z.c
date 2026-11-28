/*
 * XREFs of ?OnControlInteractedWith@CAudioFlyoutController@@AEAAJPEAUIInspectable@@_N@Z @ 0x1803D9C30
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036AD8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@.c)
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x1803DA3C0 (-StartTimer@CAudioFlyoutController@@AEAAXXZ.c)
 */

__int64 __fastcall CAudioFlyoutController::OnControlInteractedWith(
        CAudioFlyoutController *this,
        struct IInspectable *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // di
  _TP_TIMER *v6; // rcx

  v4 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 33);
  if ( v6 )
  {
    if ( *((_BYTE *)this + 161) )
    {
      if ( v4 )
      {
        SetThreadpoolTimer(v6, 0LL, 0, 0);
        return 0LL;
      }
    }
    else if ( IsThreadpoolTimerSet(v6) )
    {
      return 0LL;
    }
    CAudioFlyoutController::StartTimer(this);
  }
  return 0LL;
}
