/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner1@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,&unsigned short const near * const g_szBanner1>(
        void **a1)
{
  int WrapperForElement; // ebx
  const struct _GUID *v3; // rdx
  __int64 v4; // rdx
  struct DirectUI::Element *v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF

  WrapperForElement = Microsoft::Windows::FileExplorer::Banners::BannerV1::Create(0LL, &v7, &v6);
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID((__int64)v6, (__int64)L"BannerV1");
    DirectUI::Element::SetLayoutPos((__int64)v6, 4LL);
    DirectUI::Element::EndDefer((__int64)v6, v7);
    WrapperForElement = CreateWrapperForElement(v6, v3, a1);
    if ( WrapperForElement < 0 )
    {
      LOBYTE(v4) = 1;
      DirectUI::Element::Destroy((__int64)v6, v4);
    }
  }
  return (unsigned int)WrapperForElement;
}
