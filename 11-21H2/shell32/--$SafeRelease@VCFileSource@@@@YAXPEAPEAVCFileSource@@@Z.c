/*
 * XREFs of ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x180175FFC
 * Callers:
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x18017ADCA (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x18055B1F4 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x18055B3F0 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x18055B9A0 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x18055C9E4 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x1805EB1FC (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x1805EB2C4 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?EstimatePersistCount@CSlideshowWorker@@QEAAJXZ @ 0x1805EB39C (-EstimatePersistCount@CSlideshowWorker@@QEAAJXZ.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1805EC98C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18017B6A4 (-Release@CFileSource@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CFileSource>(CFileSource **a1)
{
  CFileSource *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CFileSource::Release(v1);
  return (int)v1;
}
