/*
 * XREFs of ?Create@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V?$StandardCreator@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx
  struct DirectUI::Element *v5; // rbx
  int v6; // edi
  __int64 v8; // rdx
  __int64 v9; // rdx
  struct DirectUI::Element *v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v4 = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerContainer,0,1,1>(
         (__int64)a1,
         (__int64)a2,
         (__int64 *)&v10);
  if ( v4 < 0 )
  {
    v8 = 44LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = DirectUI::BorderLayout::Create((__int64)&v11);
  if ( v4 < 0 )
  {
    v8 = 46LL;
    goto LABEL_8;
  }
  v5 = v10;
  v6 = DirectUI::Element::SetLayout((__int64)v10, v11);
  if ( v6 < 0 )
  {
    v9 = 47LL;
  }
  else
  {
    v6 = DirectUI::Element::SetLayoutPos((__int64)v5, 1LL);
    if ( v6 >= 0 )
    {
      *a3 = v5;
      return 0LL;
    }
    v9 = 48LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
