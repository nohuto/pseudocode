/*
 * XREFs of ??_EBannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x18006B840
 * Callers:
 *     <none>
 * Callees:
 *     ??1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ @ 0x18006B874 (--1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Windows::FileExplorer::Banners::BannerContainer *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vector deleting destructor'(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        char a2)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::~BannerContainer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x138uLL);
  return this;
}
