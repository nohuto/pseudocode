/*
 * XREFs of ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ @ 0x18026E360
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180011E20 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x18026E64C (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1802EA104 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 * Callees:
 *     ?IsPackagedBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ @ 0x18026E28C (-IsPackagedBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PackagedBrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18026F4F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PackagedBrowserReplacement@@@details@wil@.c)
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
