/*
 * XREFs of ?OnKeyUp@BadgeWindow@@AEAAXI@Z
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall BadgeWindow::OnKeyUp(_RTL_CRITICAL_SECTION *this, int a2)
{
  __int64 v4; // r8
  int *v5; // r9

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
    {
      LeaveCriticalSection(this + 1);
    }
  }
  HIDWORD(this[3].SpinCount) = 0;
}
