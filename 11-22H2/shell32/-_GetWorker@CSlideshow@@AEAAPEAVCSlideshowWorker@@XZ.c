/*
 * XREFs of ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1800C46C4
 * Callers:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18006EE54 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x1800C441C (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C4520 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x1801E1082 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x180698E78 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 * Callees:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1801E0B1A (-Release@CSlideshowWorker@@QEAAKXZ.c)
 */

struct CSlideshowWorker *__fastcall CSlideshow::_GetWorker(CSlideshow *this)
{
  struct CSlideshowWorker *result; // rax

  result = (struct CSlideshowWorker *)*((_QWORD *)this + 1);
  if ( result )
  {
    if ( *((_BYTE *)result + 592) )
    {
      *((_QWORD *)this + 1) = 0LL;
      CSlideshowWorker::Release(result);
      return 0LL;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)result);
    }
  }
  return result;
}
