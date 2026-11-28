/*
 * XREFs of ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1801D7D98
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180064474 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetSharedComposition@CDesktopBrowser@@UEAAJAEAV?$shared_ptr@VComposition@@@std@@@Z @ 0x180149580 (-GetSharedComposition@CDesktopBrowser@@UEAAJAEAV-$shared_ptr@VComposition@@@std@@@Z.c)
 *     ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ @ 0x180149A94 (-_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ.c)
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
    return *(_BYTE *)(v1 + 1109) != 0;
  return result;
}
