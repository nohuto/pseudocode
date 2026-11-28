/*
 * XREFs of ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x1806B0424
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1806B04E0 (-CreateInstance@-$ClassInfo@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x1806B0EF4 (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID52063793@@@details@wil@@QEAA_NXZ @ 0x18011D16C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID52063793@@@details@wil@@QEAA_NX.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x1806423A8 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     ??$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1806B02C0 (--$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAV.c)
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
  struct DirectUI::Element *v9; // r9
  int ElementFromResource; // ebx
  __int64 v11; // rdx
  __int64 v12; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerKFM,0,1,1>(a1, a2, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID52063793>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID52063793>::GetImpl'::`2'::impl);
  v9 = *a3;
  if ( IsEnabled )
  {
    ElementFromResource = DUI_CreateElementFromResource(v8, 0x43u, L"AccessibleBannerKFMWithLogo2", v9, 0LL, v12, a3);
    if ( ElementFromResource < 0 )
    {
      v11 = 28LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)ElementFromResource);
      return (unsigned int)ElementFromResource;
    }
  }
  else
  {
    ElementFromResource = DUI_CreateElementFromResource(v8, 0x43u, L"AccessibleBannerKFMWithLogo", v9, 0LL, v12, a3);
    if ( ElementFromResource < 0 )
    {
      v11 = 33LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
