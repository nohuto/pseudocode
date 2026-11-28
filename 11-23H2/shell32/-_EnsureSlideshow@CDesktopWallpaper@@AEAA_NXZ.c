/*
 * XREFs of ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800E0C2C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x1800EE514 (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1800EE7C8 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1801DAC20 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z @ 0x18060A7D0 (-AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x18060CEC8 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x180611678 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180612418 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1806124D8 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 * Callees:
 *     ??0CSlideshow@@QEAA@PEAUHWND__@@_KI@Z @ 0x1800EE440 (--0CSlideshow@@QEAA@PEAUHWND__@@_KI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
        v2 = CSlideshow::CSlideshow(v2, *((HWND *)this + 135), *((unsigned int *)this + 272), *((_DWORD *)this + 273));
      *((_QWORD *)this + 132) = v2;
    }
    v3 = v2 == 0LL;
  }
  return !v3;
}
