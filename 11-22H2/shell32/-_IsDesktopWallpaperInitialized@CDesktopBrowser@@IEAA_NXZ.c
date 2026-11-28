/*
 * XREFs of ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1801D7928
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800635CC (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetSharedComposition@CDesktopBrowser@@UEAAJAEAV?$shared_ptr@VComposition@@@std@@@Z @ 0x180148C80 (-GetSharedComposition@CDesktopBrowser@@UEAAJAEAV-$shared_ptr@VComposition@@@std@@@Z.c)
 *     ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ @ 0x180149244 (-_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ.c)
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
