/*
 * XREFs of ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ
 * Callers:
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ
 *     ?IsProgIdValidForFallback@@YA_NPEBG@Z
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ
 * Callees:
 *     ?IsPackagedBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PackagedBrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

bool __fastcall IsPackagedBrowserReplacementFeaturePresent(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  BrowserReplacementVariant::Private *v4; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PackagedBrowserReplacement>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PackagedBrowserReplacement>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  return BrowserReplacementVariant::Private::IsPackagedBrowserReplacementActivated(v4);
}
