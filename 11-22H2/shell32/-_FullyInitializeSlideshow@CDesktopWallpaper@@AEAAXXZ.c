/*
 * XREFs of ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1800EE4D8
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C4520 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DA620 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x1800C441C (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800E0A5C (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 */

void __fastcall CDesktopWallpaper::_FullyInitializeSlideshow(HWND *this)
{
  int *v2; // r8
  CSlideshow *v3; // rcx

  if ( !*((_BYTE *)this + 1111) )
  {
    KillTimer(this[1], 1uLL);
    if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
    {
      v3 = (CSlideshow *)this[132];
      *((_BYTE *)v3 + 56) &= 0xCFu;
      CSlideshow::_Refresh(v3, 0LL, v2);
    }
  }
  *((_BYTE *)this + 1111) = 1;
}
