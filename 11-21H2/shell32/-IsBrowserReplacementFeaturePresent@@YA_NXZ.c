/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1802EA104
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x1800CEFC0 (GetPidlsFromTaskbarLayout.c)
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x1802E998C (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x1802EBDA4 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1802ED970 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180465028 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?SetAssociationFromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x180466664 (-SetAssociationFromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x180467CB0 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 * Callees:
 *     ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ @ 0x18026E360 (-IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18026F39C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_N.c)
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x1802E8FC8 (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 */

char IsBrowserReplacementFeaturePresent(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  char v2; // bl
  __int64 v3; // rdx
  __int64 v4; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetImpl'::`2'::impl,
    1u,
    0);
  v2 = 0;
  if ( GetInstalledBrowserChannelInfo()
    || IsPackagedBrowserReplacementFeaturePresent(v1, v0)
    || IsPackagedBrowserReplacementFeaturePresent(v4, v3) )
  {
    return 1;
  }
  return v2;
}
