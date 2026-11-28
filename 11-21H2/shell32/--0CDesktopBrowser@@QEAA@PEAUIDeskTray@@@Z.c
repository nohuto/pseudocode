/*
 * XREFs of ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x18005833C
 * Callers:
 *     SHCreateDesktop @ 0x180058640 (SHCreateDesktop.c)
 * Callees:
 *     ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ @ 0x1800584DC (-s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ.c)
 *     ??0CProfferService@@IEAA@XZ @ 0x180058530 (--0CProfferService@@IEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
CDesktopBrowser *__fastcall CDesktopBrowser::CDesktopBrowser(CDesktopBrowser *this, struct IDeskTray *a2)
{
  unsigned int v4; // ebp
  _DWORD *v5; // rax

  v4 = 0;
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
  *((_QWORD *)this + 9) = &CDesktopBrowser::`vftable'{for `IAnimatedWallpaperHost'};
  *((_QWORD *)this + 10) = &CDesktopBrowser::`vftable'{for `IInvokeContextMenuCommand'};
  *((_QWORD *)this + 11) = &CDesktopBrowser::`vftable'{for `CProfferService'};
  *((_DWORD *)this + 35) = 1;
  *((_DWORD *)this + 60) = 0;
  *((_WORD *)this + 122) = 0;
  *((_DWORD *)this + 73) = 0;
  *((_BYTE *)this + 296) = CDesktopBrowser::s_IsWallpaperForcedSolid();
  *((_BYTE *)this + 297) = 0;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 82) = a2;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = 0LL;
  *((_QWORD *)this + 87) = 0LL;
  *((_DWORD *)this + 176) = 0;
  *((_BYTE *)this + 708) = 0;
  *((_QWORD *)this + 89) = 0LL;
  *((_DWORD *)this + 180) = RegisterWindowMessageW(L"FILE_EXPLORER_CONTEXTMENU_INVOKEMENUITEM");
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 82) + 8LL))(*((_QWORD *)this + 82));
  v5 = (_DWORD *)((char *)this + 448);
  do
  {
    *v5 = -1;
    ++v4;
    ++v5;
  }
  while ( v4 < 0x14 );
  return this;
}
