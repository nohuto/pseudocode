/*
 * XREFs of ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner1@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z
 *     ?CreateInstance@?$ClassInfo@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int Element; // ebx
  __int64 v5; // r9
  __int64 v6; // rsi
  HINSTANCE v7; // rcx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct DirectUI::DUIXmlParser *v11; // [rsp+58h] [rbp+20h] BYREF

  Element = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,0,1,1>(
              (__int64)a1,
              (__int64)a2,
              (__int64 *)a3);
  if ( Element < 0 )
  {
    v9 = 73LL;
  }
  else
  {
    v6 = (__int64)*a3;
    v7 = g_hinst;
    *a3 = 0LL;
    Element = DUI_CreateParserFromResource((__int64)v7, 67, (enum DEVICE_SCALE_FACTOR)1, v5, 0LL, &v11);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement((__int64)v11, (__int64)L"BannerV1", v6, 0LL, 0LL, (__int64)a3);
      DirectUI::DUIXmlParser::Destroy((__int64)v11);
    }
    if ( Element >= 0 )
    {
      return 0LL;
    }
    v9 = 75LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
    (const char *)(unsigned int)Element);
  return (unsigned int)Element;
}
