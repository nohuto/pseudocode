/*
 * XREFs of ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x180116E00
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036AC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAudioFlyoutController::OnShellHookMessage(
        CAudioFlyoutController *this,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  unsigned __int64 v7; // rbx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( a2 == 12 )
  {
    v7 = a3 >> 16;
    if ( (v7 & 0xFFF) == 8 || (v7 & 0xFFF) - 9 <= 1 )
      (*(void (__fastcall **)(char *, _QWORD, unsigned __int64))(*((_QWORD *)this + 4) + 24LL))(
        (char *)this + 32,
        0LL,
        v7 & 0xFFF);
  }
  else if ( a2 == 55 )
  {
    (*(void (__fastcall **)(char *, __int64, unsigned __int64))(*((_QWORD *)this + 4) + 24LL))(
      (char *)this + 32,
      3LL,
      (a3 >> 16) & 0xFFF);
  }
  return 0LL;
}
