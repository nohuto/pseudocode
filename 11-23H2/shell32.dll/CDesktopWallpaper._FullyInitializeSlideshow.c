/*
 * XREFs of ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ
 * Callers:
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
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
