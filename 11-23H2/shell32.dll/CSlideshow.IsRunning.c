/*
 * XREFs of ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z
 * Callers:
 *     ??1CSlideshow@@AEAA@XZ
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z
 *     ?Tick@CSlideshow@@QEAAJ_J@Z
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ
 *     ?Release@CSlideshowWorker@@QEAAKXZ
 */

__int64 __fastcall CSlideshow::IsRunning(CSlideshow *this, struct CSlideshowWorker **a2)
{
  unsigned int v3; // edi
  struct CSlideshowWorker *Worker; // rax

  v3 = 0;
  Worker = CSlideshow::_GetWorker(this);
  if ( Worker )
  {
    v3 = 1;
    if ( a2 )
    {
      *a2 = Worker;
    }
    else
    {
      CSlideshowWorker::Release(Worker);
    }
  }
  else if ( a2 )
  {
    *a2 = 0LL;
  }
  return v3;
}
