/*
 * XREFs of ?RuntimeClassInitialize@CConnectedSearchShellService@@QEAAJXZ @ 0x1800754A8
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180074E2C (--$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800354FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DF0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

__int64 __fastcall CConnectedSearchShellService::RuntimeClassInitialize(
        CConnectedSearchShellService *this,
        __int64 a2,
        char a3,
        __int64 a4)
{
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  *((_DWORD *)this + 68) = SHTaskPoolGetUniqueContext();
  *((_DWORD *)this + 69) = SHTaskPoolGetUniqueContext();
  v6[1] = 0LL;
  v6[0] = IID_IConnectedSearchSettingsManager;
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CConnectedSearchShellService *)((char *)this + 40),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v6,
           1uLL);
}
