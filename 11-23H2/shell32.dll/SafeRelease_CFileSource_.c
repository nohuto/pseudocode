/*
 * XREFs of ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z
 * Callers:
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ
 *     ?EstimatePersistCount@CSlideshowWorker@@QEAAJXZ
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?Reset@CModifiedState@@QEAAXXZ
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ
 */

CFileSource *__fastcall SafeRelease<CFileSource>(CFileSource **a1)
{
  CFileSource *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CFileSource *)CFileSource::Release(result);
  }
  return result;
}
