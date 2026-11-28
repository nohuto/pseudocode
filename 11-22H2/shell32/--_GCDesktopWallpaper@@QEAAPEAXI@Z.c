/*
 * XREFs of ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18006ED14
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x18006EA14 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18007A28C (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x18006FA6C (--1CDesktopWallpaper@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CDesktopWallpaper *__fastcall CDesktopWallpaper::`scalar deleting destructor'(CDesktopWallpaper *this)
{
  CDesktopWallpaper::~CDesktopWallpaper(this);
  operator delete(this, 0x460uLL);
  return this;
}
