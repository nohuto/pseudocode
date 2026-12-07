/*
 * XREFs of ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z
 *     ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenedPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  __int64 v8; // rcx
  const unsigned __int16 *BannerId; // rax
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v12; // rax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a3 + 2) & 3) == a4 )
  {
    v13 = 0LL;
    *(_QWORD *)((char *)this + 28) = *(_QWORD *)DirectUI::Element::GetExtent((__int64)a2, (__int64)&v13);
    BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v8, *((_DWORD *)this + 10));
    v10 = StrToID((__int64)BannerId);
    Descendent = DirectUI::Element::FindDescendent((__int64)this - 240, v10);
    v12 = (Microsoft::Windows::FileExplorer::Banners::BannerBase *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
    if ( *(_QWORD *)((char *)this + 28) && v12 )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnsureMinimumSpace(
        v12,
        *(struct tagSIZE *)((char *)this + 28));
    }
    if ( v13 )
    {
      DirectUI::Value::Release(v13);
    }
  }
}
