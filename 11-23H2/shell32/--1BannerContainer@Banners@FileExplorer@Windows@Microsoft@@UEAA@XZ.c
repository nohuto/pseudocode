/*
 * XREFs of ??1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ @ 0x18006C294
 * Callers:
 *     ??_EBannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x18006C260 (--_EBannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800295A8 (--1CElementWithSite@@MEAA@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180041A84 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::~BannerContainer(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  void *v2; // rcx
  unsigned int v3; // edx
  void *v4; // r8

  v2 = (void *)*((_QWORD *)this + 38);
  if ( v2 )
  {
    v3 = 0;
    if ( *((_DWORD *)this + 73) )
    {
      v4 = v2;
      do
      {
        v2 = v4;
        if ( *((_DWORD *)v4 + 4 * v3) == 1 )
        {
          *((_DWORD *)v4 + 4 * v3) = 2;
          ++*((_DWORD *)this + 74);
          --*((_DWORD *)this + 72);
          v2 = (void *)*((_QWORD *)this + 38);
        }
        ++v3;
        v4 = v2;
      }
      while ( v3 < *((_DWORD *)this + 73) );
    }
    LocalFree(v2);
    *((_QWORD *)this + 38) = 0LL;
  }
  *((_DWORD *)this + 72) = 0;
  CElementWithSite::~CElementWithSite(this);
  if ( *((int *)this + 64) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resourceManagerBannersDUI);
    *((_DWORD *)this + 64) = -2147024875;
  }
}
