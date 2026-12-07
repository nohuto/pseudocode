/*
 * XREFs of ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        HWND a2,
        __int64 a3,
        int *a4)
{
  __int64 v4; // rdx
  struct wil::details::IFunctorHost *v5; // r8
  _QWORD v6[2]; // [rsp+20h] [rbp-19h] BYREF
  DiagnosticsInfo v7; // [rsp+30h] [rbp-9h] BYREF
  const char *v8; // [rsp+38h] [rbp-1h]
  const char *v9; // [rsp+40h] [rbp+7h]
  __int16 v10; // [rsp+48h] [rbp+Fh]
  _QWORD v11[2]; // [rsp+50h] [rbp+17h] BYREF
  _BYTE v12[8]; // [rsp+60h] [rbp+27h] BYREF
  __int64 v13; // [rsp+68h] [rbp+2Fh]
  int v14; // [rsp+74h] [rbp+3Bh]
  DiagnosticsInfo retaddr; // [rsp+98h] [rbp+5Fh]
  HWND v16; // [rsp+A8h] [rbp+6Fh] BYREF

  v16 = a2;
  v6[0] = this;
  v6[1] = &v16;
  v7 = retaddr;
  v8 = "shell\\shell32\\banners\\bannerbase.cpp";
  v9 = "BannerButtonInit";
  v10 = 123;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0x74u,
    a4);
  v11[0] = &off_180708188;
  v11[1] = v6;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, v4, &v7);
  wil::details::RunFunctor((wil::details *)v11, (struct wil::details::IFunctor *)v12, v5);
  if ( v13 )
  {
    *(_DWORD *)(v13 + 16) = v14;
  }
}
