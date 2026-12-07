/*
 * XREFs of ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _lambda_f277d3c648c9209581dee58520eaaf11_::operator()
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  int v4; // eax
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  struct DirectUI::Element *v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = this;
  v7[0] = retaddr;
  v7[1] = "shell\\shell32\\banners\\bannerkfm.cpp";
  v7[2] = "BannerBackgroundAndTextInit";
  v8 = 204;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0x75u,
    a4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5);
  v4 = lambda_f277d3c648c9209581dee58520eaaf11_::operator()(&v10);
  if ( v4 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v5,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v7);
  }
  if ( *(_QWORD *)v5 )
  {
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  }
}
