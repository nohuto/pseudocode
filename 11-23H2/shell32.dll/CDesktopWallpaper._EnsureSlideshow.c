/*
 * XREFs of ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ
 * Callers:
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z
 * Callees:
 *     ??0CSlideshow@@QEAA@PEAUHWND__@@_KI@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDesktopWallpaper::_EnsureSlideshow(CDesktopWallpaper *this)
{
  CSlideshow *v2; // rax
  bool v3; // zf

  v2 = (CSlideshow *)*((_QWORD *)this + 132);
  v3 = v2 == 0LL;
  if ( !v2 )
  {
    if ( !*((_BYTE *)this + 1110) )
    {
      v2 = (CSlideshow *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v2 )
      {
        v2 = CSlideshow::CSlideshow(v2, *((HWND *)this + 135), *((unsigned int *)this + 272), *((_DWORD *)this + 273));
      }
      *((_QWORD *)this + 132) = v2;
    }
    v3 = v2 == 0LL;
  }
  return !v3;
}
