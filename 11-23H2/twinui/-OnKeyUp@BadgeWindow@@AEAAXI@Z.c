/*
 * XREFs of ?OnKeyUp@BadgeWindow@@AEAAXI@Z @ 0x1802220C0
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180223150 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x180221B00 (-IsVisible@BadgeWindow@@UEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BadgeWindow::OnKeyUp(_RTL_CRITICAL_SECTION *this, int a2)
{
  char v4; // r8
  __int64 v5; // r9

  if ( BadgeWindow::IsVisible((HWND *)this) && a2 == 32 && HIDWORD(this[3].SpinCount) == 32 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      v4,
      v5);
    EnterCriticalSection(this + 1);
    (*(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)this->SpinCount + 56LL))(this->SpinCount);
    if ( this != (_RTL_CRITICAL_SECTION *)-40LL )
      LeaveCriticalSection(this + 1);
  }
  HIDWORD(this[3].SpinCount) = 0;
}
