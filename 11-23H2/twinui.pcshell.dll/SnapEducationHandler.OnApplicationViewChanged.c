/*
 * XREFs of ?OnApplicationViewChanged@SnapEducationHandler@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HasWindowFocusUpdatedFrequently@SnapEducationHandler@@AEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SETest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SnapEducation_FrequentFocusMovement@CSnapComponentTelemetry@@SAXXZ
 *     ?WindowFocusChanged@SnapEducationHandler@@AEAAXPEAUHWND__@@@Z
 *     ShouldIgnoreWindow
 */

__int64 __fastcall SnapEducationHandler::OnApplicationViewChanged(
        SnapEducationHandler *a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        int a3)
{
  HWND WindowForView; // rax
  HWND v6; // rbx
  int *v7; // r9
  int *v8; // r9
  __int64 v9; // rcx

  if ( a3 == 7 )
  {
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(a2, (struct IApplicationView *)a2);
    v6 = WindowForView;
    if ( WindowForView )
    {
      if ( !ShouldIgnoreWindow(WindowForView) )
      {
        SnapEducationHandler::WindowFocusChanged(a1, v6);
        if ( SnapEducationHandler::HasWindowFocusUpdatedFrequently(a1) )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_SETest>::GetImpl'::`2'::impl,
            1u,
            0,
            v7);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_SETest>::GetImpl'::`2'::impl,
            1u,
            0x64u,
            v8);
          CSnapComponentTelemetry::SnapEducation_FrequentFocusMovement(v9);
        }
      }
    }
  }
  return 0LL;
}
