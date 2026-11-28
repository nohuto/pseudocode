/*
 * XREFs of ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1805330BC
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180055D40 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDesktopBrowser::_IsDesktopWallpaperInitialized(CDesktopBrowser *this)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *((_QWORD *)this + 54);
  result = 0;
  if ( v1 )
    return *(_BYTE *)(v1 + 1101) != 0;
  return result;
}
