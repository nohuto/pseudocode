/*
 * XREFs of ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z @ 0x1800459BC
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1800455E0 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x1800458C0 (-OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElem.c)
 *     ?Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1806B1AE0 (-Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(
        __int64 a1,
        int a2)
{
  const unsigned __int16 *result; // rax
  int v3; // edx

  result = 0LL;
  v3 = a2 - 1;
  if ( !v3 )
    return L"BannerV1";
  if ( v3 == 1 )
    return L"BannerKFM";
  return result;
}
