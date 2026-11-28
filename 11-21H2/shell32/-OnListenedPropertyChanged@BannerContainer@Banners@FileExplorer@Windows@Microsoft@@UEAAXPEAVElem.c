/*
 * XREFs of ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x180027C80
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x180027D7C (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@F.c)
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z @ 0x180027DB0 (-GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2.c)
 *     ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z @ 0x180027E0C (-EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenedPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  __int64 v8; // rcx
  __int64 BannerId; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v12; // rax
  struct DirectUI::Value *v13; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a3 + 2) & 3) == a4 )
  {
    v13 = 0LL;
    *(struct tagSIZE *)((char *)this + 28) = *DirectUI::Element::GetExtent(a2, &v13);
    BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v8, *((unsigned int *)this + 10));
    v10 = StrToID(BannerId);
    Descendent = DirectUI::Element::FindDescendent(
                   (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 240),
                   v10);
    v12 = (Microsoft::Windows::FileExplorer::Banners::BannerBase *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
    if ( *(_QWORD *)((char *)this + 28) && v12 )
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnsureMinimumSpace(
        v12,
        *(struct tagSIZE *)((char *)this + 28));
    if ( v13 )
      DirectUI::Value::Release(v13);
  }
}
