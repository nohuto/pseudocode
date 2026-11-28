/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1801AE8FC
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x180091360 (GetPidlsFromTaskbarLayout.c)
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x18033C674 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x18033ED50 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1803404C0 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801A3946 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_N.c)
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x1801AE3B4 (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801AEDDA (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDepre.c)
 *     ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1802B1900 (-IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ.c)
 */

char __fastcall IsBrowserReplacementFeaturePresent(__int64 a1, __int64 a2)
{
  char v2; // bl

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation>::GetImpl'::`2'::impl,
    a2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetImpl'::`2'::impl,
    1u,
    0);
  v2 = 0;
  if ( GetInstalledBrowserChannelInfo()
    || IsPackagedBrowserReplacementFeaturePresent()
    || IsPackagedBrowserReplacementFeaturePresent() )
  {
    return 1;
  }
  return v2;
}
