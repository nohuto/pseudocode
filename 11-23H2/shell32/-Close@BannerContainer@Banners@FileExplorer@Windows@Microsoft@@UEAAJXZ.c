/*
 * XREFs of ?Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1806B10A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x180040E90 (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@.c)
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z @ 0x180040FDC (-GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x180040FF8 (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@F.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::Close(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  const unsigned __int16 *BannerId; // rax
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax
  __int64 v6; // rcx

  BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(
               (__int64)this,
               *((_DWORD *)this + 8));
  v3 = StrToID(BannerId);
  Descendent = DirectUI::Element::FindDescendent(
                 (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 248),
                 v3);
  v5 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>((__int64)Descendent);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 208);
    if ( v6 )
    {
      if ( *(_BYTE *)(v6 + 312) )
        Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(v5, 2u);
    }
  }
  return 0LL;
}
