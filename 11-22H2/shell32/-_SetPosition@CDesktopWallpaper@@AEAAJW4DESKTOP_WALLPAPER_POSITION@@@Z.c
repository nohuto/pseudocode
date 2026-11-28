/*
 * XREFs of ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180612D8C
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180611420 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18006EE54 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x1800C441C (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180606178 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x180613A5C (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetPosition(CDesktopWallpaper *a1, int a2)
{
  CSlideshow *v4; // rcx
  unsigned int v5; // ebx
  char v6; // si
  int *v7; // r8
  _BYTE *v8; // rax
  CSlideshow *v9; // rcx
  char v11; // [rsp+30h] [rbp+8h] BYREF

  v4 = (CSlideshow *)*((_QWORD *)a1 + 132);
  v5 = 1;
  v6 = v4 && (unsigned int)CSlideshow::IsRunning(v4, 0LL);
  if ( CWallpaperRenderer::SetWallpaperPosition((__int64)a1 + 48, a2, v6, &v11) )
  {
    v8 = (_BYTE *)*((_QWORD *)a1 + 133);
    if ( (*v8 & 1) == 0 && (*v8 & 8) == 0 && (*v8 & 2) == 0 )
    {
      if ( v11 && v6 )
      {
        v9 = (CSlideshow *)*((_QWORD *)a1 + 132);
        *((_BYTE *)v9 + 56) &= 0xCFu;
        CSlideshow::_Refresh(v9, 0LL, v7);
      }
      else
      {
        CDesktopWallpaper::_UpdateScreenWithAnimation(a1, 0);
      }
      return 0;
    }
  }
  return v5;
}
