/*
 * XREFs of ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1802B1760
 * Callers:
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1801AED6C (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?IsProgIdValidForFallback@@YA_NPEBG@Z @ 0x1802B1900 (-IsProgIdValidForFallback@@YA_NPEBG@Z.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B1C00 (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?IsPackagedBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ @ 0x1802B168C (-IsPackagedBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PackagedBrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802B2B50 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PackagedBrowserReplacement@@@details@wil@.c)
 */

bool __fastcall IsPackagedBrowserReplacementFeaturePresent(__int64 a1, __int64 a2)
{
  BrowserReplacementVariant::Private *v2; // rcx

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PackagedBrowserReplacement>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_PackagedBrowserReplacement>::GetImpl'::`2'::impl,
    a2,
    0LL);
  return BrowserReplacementVariant::Private::IsPackagedBrowserReplacementActivated(v2);
}
