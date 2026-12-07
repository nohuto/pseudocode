/*
 * XREFs of ??_EBannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

Microsoft::Windows::FileExplorer::Banners::BannerContainer *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vector deleting destructor'(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        char a2)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::~BannerContainer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
