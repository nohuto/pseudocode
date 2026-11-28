/*
 * XREFs of ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x18006E72C
 * Callers:
 *     SHCreateDesktop @ 0x18006E5F0 (SHCreateDesktop.c)
 * Callees:
 *     ??0CProfferService@@IEAA@XZ @ 0x18006E928 (--0CProfferService@@IEAA@XZ.c)
 *     ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ @ 0x18006E988 (-s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ.c)
 *     ??0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@$$T@Z @ 0x180076804 (--0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@$$T@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800EFA18 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??0?$unordered_map@PEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@9@V?$allocator@U?$pair@QEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@std@@@9@@std@@QEAA@XZ @ 0x180146E64 (--0-$unordered_map@PEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Int.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
CDesktopBrowser *__fastcall CDesktopBrowser::CDesktopBrowser(CDesktopBrowser *this, struct IDeskTray *a2)
{
  std::nullptr_t v4; // rdx
  std::nullptr_t v5; // rdx
  std::nullptr_t v6; // rdx

  *((_DWORD *)this + 34) = 0;
  CProfferService::CProfferService((CDesktopBrowser *)((char *)this + 88));
  *(_QWORD *)this = &CDesktopBrowser::`vftable'{for `IShellBrowser'};
  *((_QWORD *)this + 1) = &CDesktopBrowser::`vftable'{for `IShellItemBrowser'};
  *((_QWORD *)this + 2) = &CDesktopBrowser::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CDesktopBrowser::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 4) = &CDesktopBrowser::`vftable'{for `IInputObjectSite'};
  *((_QWORD *)this + 5) = &CDesktopBrowser::`vftable'{for `ILayoutModifier'};
  *((_QWORD *)this + 6) = &CDesktopBrowser::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 7) = &CDesktopBrowser::`vftable'{for `IFolderViewClient'};
  *((_QWORD *)this + 8) = &CDesktopBrowser::`vftable'{for `IShellBrowserService'};
  *((_QWORD *)this + 9) = &CDesktopBrowser::`vftable'{for `ICompositionWallpaperHost'};
  *((_QWORD *)this + 10) = &CDesktopBrowser::`vftable'{for `IInvokeContextMenuCommand'};
  *((_QWORD *)this + 11) = &CDesktopBrowser::`vftable'{for `CProfferService'};
  *((_DWORD *)this + 35) = 1;
  *((_DWORD *)this + 60) = 0;
  *((_WORD *)this + 122) = 0;
  *((_DWORD *)this + 73) = 0;
  *((_BYTE *)this + 296) = CDesktopBrowser::s_IsWallpaperForcedSolid();
  *((_BYTE *)this + 297) = 0;
  *((_QWORD *)this + 54) = 0LL;
  `eh vector constructor iterator'(
    (char *)this + 448,
    8uLL,
    0x14uLL,
    (void (*)(void *))Microsoft::WRL::AgileRef::AgileRef,
    (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  *((_QWORD *)this + 92) = a2;
  *((_QWORD *)this + 93) = 0LL;
  *((_QWORD *)this + 94) = 0LL;
  *((_QWORD *)this + 95) = 0LL;
  *((_QWORD *)this + 96) = 0LL;
  *((_QWORD *)this + 97) = 0LL;
  *((_DWORD *)this + 196) = 0;
  *((_BYTE *)this + 788) = 0;
  *((_QWORD *)this + 99) = 0LL;
  *((_DWORD *)this + 200) = RegisterWindowMessageW(L"FILE_EXPLORER_CONTEXTMENU_INVOKEMENUITEM");
  *((_QWORD *)this + 101) = 0LL;
  *((_QWORD *)this + 102) = 0LL;
  winrt::Windows::UI::Composition::Internal::SharedD3DDevice::SharedD3DDevice(
    (CDesktopBrowser *)((char *)this + 824),
    v4);
  std::unordered_map<HMONITOR__ *,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>::unordered_map<HMONITOR__ *,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>((char *)this + 832);
  winrt::Windows::UI::Composition::Internal::SharedD3DDevice::SharedD3DDevice(
    (CDesktopBrowser *)((char *)this + 896),
    v5);
  winrt::Windows::UI::Composition::Internal::SharedD3DDevice::SharedD3DDevice(
    (CDesktopBrowser *)((char *)this + 904),
    v6);
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 8LL))(*((_QWORD *)this + 92));
  return this;
}
