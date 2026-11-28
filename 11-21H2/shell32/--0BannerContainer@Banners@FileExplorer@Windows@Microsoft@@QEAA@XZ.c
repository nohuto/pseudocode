/*
 * XREFs of ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18004B8A4
 * Callers:
 *     ??$FrameModule_CreateImpl@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18004BE5C (--$FrameModule_CreateImpl@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@Y.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18004BB90 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x1800AF3E4 (--0CFrameModule@@QEAA@XZ.c)
 *     IsComCtl32Present @ 0x1801146D0 (IsComCtl32Present.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Windows::FileExplorer::Banners::BannerContainer *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::BannerContainer(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  __int64 v2; // r8

  v2 = (unsigned __int8)IsComCtl32Present() == 0 ? 2 : 0;
  *((_DWORD *)this + 64) = -2147024875;
  *((_DWORD *)this + 65) = 2;
  *((_DWORD *)this + 66) = v2;
  *((_DWORD *)this + 64) = CDUIResourceManager::InitThread(&g_resourceManagerBannersDUI, 2LL, v2);
  CFrameModule::CFrameModule(this);
  *(_QWORD *)this = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `IFrameModule'};
  *((_QWORD *)this + 29) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 31) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `IBannerUI'};
  *(_QWORD *)((char *)this + 268) = 0LL;
  *((_BYTE *)this + 276) = 0;
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 72) = 0;
  *(_QWORD *)((char *)this + 292) = 31LL;
  *((_QWORD *)this + 38) = 0LL;
  return this;
}
