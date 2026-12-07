/*
 * XREFs of ?Release@CFileSource@@QEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z
 *     ??1CSlideshowSettings@@QEAA@XZ
 *     ??1CSlideshowWorker@@AEAA@XZ
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z
 * Callees:
 *     ??1CFileSource@@AEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

__int64 __fastcall CFileSource::Release(CFileSource *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CFileSource::~CFileSource((LPVOID *)this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
