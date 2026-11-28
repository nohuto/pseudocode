/*
 * XREFs of ??1CDesktopBrowser@@IEAA@XZ @ 0x1800580A4
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800A6310 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x1800CDBA0 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800D1C60 (-s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x180050F40 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x180057E10 (-_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z.c)
 *     ??$SafeRelease@UIWaitCursorManager@@@@YAXPEAPEAUIWaitCursorManager@@@Z @ 0x18005806C (--$SafeRelease@UIWaitCursorManager@@@@YAXPEAPEAUIWaitCursorManager@@@Z.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x1800582AC (--1CProfferService@@IEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDesktopBrowser::~CDesktopBrowser(CDesktopBrowser *this)
{
  unsigned int v2; // esi
  DWORD *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  CDesktopWallpaper *v6; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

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
  *((_DWORD *)this + 35) = 42;
  if ( *((_DWORD *)this + 34) )
  {
    *((_DWORD *)this + 34) = 0;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           (IUnknown *)this + 2,
           &IID_IWaitCursorManager,
           &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 1LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  }
  v2 = 0;
  v3 = (DWORD *)((char *)this + 448);
  do
  {
    if ( *v3 != -1 )
      PostThreadMessageW(*v3, 0x12u, 0LL, 0LL);
    ++v2;
    ++v3;
  }
  while ( v2 < 0x14 );
  CDesktopBrowser::_SetAcceleratorMenu(this, 0LL);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 82) + 16LL))(*((_QWORD *)this + 82));
  v4 = *((_QWORD *)this + 85);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  SafeRelease<IWaitCursorManager>((__int64 *)this + 22);
  v6 = (CDesktopWallpaper *)*((_QWORD *)this + 54);
  if ( v6 )
    CDesktopWallpaper::`scalar deleting destructor'(v6);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)this + 89);
  CProfferService::~CProfferService((CDesktopBrowser *)((char *)this + 88));
}
