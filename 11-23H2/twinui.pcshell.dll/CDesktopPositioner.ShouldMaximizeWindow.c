/*
 * XREFs of ?ShouldMaximizeWindow@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?InitializePositionWithShowCommand@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 *     ?SetPositionOfExistingView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAKPEAUtagRECT@@@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabletPostureWindowingShowMaximized@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldMaximizeOnSmallScreenDevice@@YA_NPEAUIApplicationView@@@Z
 */

char __fastcall CDesktopPositioner::ShouldMaximizeWindow(
        CDesktopPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 a3,
        int *a4)
{
  int v4; // eax
  __int64 v6; // r8
  int *v7; // r9

  v4 = *((_DWORD *)this + 139);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      return 1;
    }
    if ( ShouldMaximizeOnSmallScreenDevice(a2, (__int64)a2, a3, a4) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabletPostureWindowingShowMaximized>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_TabletPostureWindowingShowMaximized>::GetImpl'::`2'::impl,
        1u,
        v6,
        v7);
      if ( *((_DWORD *)this + 139) == 3 )
      {
        return *((_BYTE *)this + 560);
      }
      return 1;
    }
  }
  return 0;
}
