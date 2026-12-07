/*
 * XREFs of ?IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FocusAssistLauncher@@@wil@@SA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FocusAssistLauncher@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_FocusAssistLauncher>::IsEnabled(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FocusAssistLauncher>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FocusAssistLauncher>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return 1;
}
