/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z
 *     ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall IsBrowserReplacementFeaturePresent(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int *v8; // r9
  char v9; // bl
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int *v13; // r9

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetImpl'::`2'::impl,
    1u,
    0,
    v4);
  v9 = 0;
  if ( GetInstalledBrowserChannelInfo()
    || IsPackagedBrowserReplacementFeaturePresent(v6, v5, v7, v8)
    || IsPackagedBrowserReplacementFeaturePresent(v11, v10, v12, v13) )
  {
    return 1;
  }
  return v9;
}
