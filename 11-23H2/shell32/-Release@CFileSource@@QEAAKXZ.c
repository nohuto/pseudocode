/*
 * XREFs of ?Release@CFileSource@@QEAAKXZ @ 0x1801E1AC6
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800C399C (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x1800C3F9C (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801DAA5C (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1801E0EAA (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1801E2010 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x18060CA70 (-GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1806124D8 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ??1CSlideshowWorker@@AEAA@XZ @ 0x180697F70 (--1CSlideshowWorker@@AEAA@XZ.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180698084 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1806982C0 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180698820 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180698ED4 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x180699038 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x18069AA90 (-s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x18069AEC0 (--1CSlideshowSettings@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFileSource@@AEAA@XZ @ 0x180699BB0 (--1CFileSource@@AEAA@XZ.c)
 */

__int64 __fastcall CFileSource::Release(CFileSource *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CFileSource::~CFileSource(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
