/*
 * XREFs of ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 * Callers:
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z
 *     ?CreateInstance@?$ClassInfo@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID52063793@@@details@wil@@QEAA_NXZ
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // eax
  unsigned int v5; // edi
  char IsEnabled; // al
  struct DirectUI::DUIXmlParser *v8; // rcx
  __int64 v9; // r9
  int ElementFromResource; // ebx
  __int64 v11; // rdx
  __int64 v12; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerKFM,0,1,1>(
         (__int64)a1,
         (__int64)a2,
         (__int64 *)a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      23LL,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID52063793>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID52063793>::GetImpl'::`2'::impl);
  v9 = (__int64)*a3;
  if ( IsEnabled )
  {
    ElementFromResource = DUI_CreateElementFromResource(
                            v8,
                            67,
                            (__int64)L"AccessibleBannerKFMWithLogo2",
                            v9,
                            0LL,
                            v12,
                            a3);
    if ( ElementFromResource < 0 )
    {
      v11 = 28LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)ElementFromResource);
      return (unsigned int)ElementFromResource;
    }
  }
  else
  {
    ElementFromResource = DUI_CreateElementFromResource(
                            v8,
                            67,
                            (__int64)L"AccessibleBannerKFMWithLogo",
                            v9,
                            0LL,
                            v12,
                            a3);
    if ( ElementFromResource < 0 )
    {
      v11 = 33LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
