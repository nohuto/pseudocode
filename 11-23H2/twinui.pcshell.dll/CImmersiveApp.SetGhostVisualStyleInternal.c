/*
 * XREFs of ?SetGhostVisualStyleInternal@CImmersiveApp@@UEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0331_0001@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSplashScreenSuppression@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CImmersiveApp::SetGhostVisualStyleInternal(__int64 a1, int a2, __int64 a3, int *a4)
{
  if ( a2 != *(_DWORD *)(a1 + 384) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::GetImpl'::`2'::impl,
      1u,
      3u,
      a4);
    if ( *(_DWORD *)(a1 + 388) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 328) + 48LL))(
        *(_QWORD *)(a1 + 328),
        2 - (unsigned int)(a2 != 0));
    }
    *(_DWORD *)(a1 + 384) = a2;
  }
}
