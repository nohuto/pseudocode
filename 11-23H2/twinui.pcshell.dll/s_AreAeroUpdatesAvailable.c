/*
 * XREFs of s_AreAeroUpdatesAvailable
 * Callers:
 *     s_DrawGlyph
 *     s_OnDrawItemHelper
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XXTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall s_AreAeroUpdatesAvailable(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // r8
  int *v5; // r9

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XXTests>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_XXTests>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  return 1;
}
