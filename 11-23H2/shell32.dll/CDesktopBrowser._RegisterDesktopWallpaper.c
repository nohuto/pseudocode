/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 * Callers:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z
 * Callees:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z
 *     ?ReadTransitionAnimationDuration@@YAKXZ
 *     ?RegisterClassObject@CDesktopWallpaper@@QEAAJXZ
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
    {
      v3 = CDesktopWallpaper::CDesktopWallpaper(v3, this[18]);
    }
    this[54] = (HWND)v3;
    if ( v3 )
    {
      if ( CDesktopWallpaper::RegisterClassObject((DWORD *)v3) < 0 )
      {
        v5 = (CDesktopWallpaper *)this[54];
        if ( v5 )
        {
          CDesktopWallpaper::`scalar deleting destructor'(v5);
        }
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
