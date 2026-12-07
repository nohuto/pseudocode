/*
 * XREFs of ?OnForegroundLost@BadgeWindow@@AEAAXXZ
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall BadgeWindow::OnForegroundLost(BadgeWindow *this)
{
  __int64 v2; // r8
  int *v3; // r9
  _QWORD *v4; // rbx

  if ( *((_QWORD *)this + 3) && BadgeWindow::IsVisible((HWND *)this) )
  {
    v4 = (_QWORD *)((char *)this + 32);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      v2,
      v3);
    EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 1));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 48LL))(*v4);
    if ( v4 != (_QWORD *)-8LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(v4 + 1));
    }
  }
}
