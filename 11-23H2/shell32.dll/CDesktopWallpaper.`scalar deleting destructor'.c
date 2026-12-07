/*
 * XREFs of ??_GCDesktopWallpaper@@QEAAPEAXI@Z
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1CDesktopWallpaper@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDesktopWallpaper *__fastcall CDesktopWallpaper::`scalar deleting destructor'(CDesktopWallpaper *this)
{
  CDesktopWallpaper::~CDesktopWallpaper(this);
  operator delete(this);
  return this;
}
