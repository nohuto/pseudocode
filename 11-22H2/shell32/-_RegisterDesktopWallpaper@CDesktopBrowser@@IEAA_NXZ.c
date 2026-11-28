/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18007A28C
 * Callers:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18007A21C (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800BD5E4 (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18006ED14 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?RegisterClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x180078D38 (-RegisterClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x1800C3DE0 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180156D94 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDesktopBrowser::_RegisterDesktopWallpaper(HWND *this)
{
  CDesktopWallpaper *v3; // rax
  HWND v4; // rbx
  CDesktopWallpaper *v5; // rcx

  if ( !this[54] )
  {
    v3 = (CDesktopWallpaper *)operator new(0x460uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
      v3 = CDesktopWallpaper::CDesktopWallpaper(v3, this[18]);
    this[54] = (HWND)v3;
    if ( v3 )
    {
      if ( CDesktopWallpaper::RegisterClassObject((DWORD *)v3) < 0 )
      {
        v5 = (CDesktopWallpaper *)this[54];
        if ( v5 )
          CDesktopWallpaper::`scalar deleting destructor'(v5);
        this[54] = 0LL;
      }
      else
      {
        v4 = this[54];
        *((_QWORD *)v4 + 135) = this[18];
        *((_DWORD *)v4 + 272) = 11;
        *((_DWORD *)v4 + 273) = 1329;
        *((_DWORD *)v4 + 276) = ReadTransitionAnimationDuration();
      }
    }
  }
  return this[54] != 0LL;
}
