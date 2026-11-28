/*
 * XREFs of ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800E237C
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180064474 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1805CC5FC (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800BC46C (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D00A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1805CD350 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1806044E0 (-GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 */

void __fastcall CDesktopBrowser::_EnsureAutoColorization(CDesktopBrowser *this, char a2)
{
  __int64 v4; // rcx
  CDesktopBrowser *v5; // rcx
  unsigned int v6; // edx
  unsigned int v7; // [rsp+50h] [rbp+18h] BYREF
  char v8; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, (int *)&v7) >= 0
    && v7
    && CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    v4 = *((_QWORD *)this + 54);
    v7 = 0;
    if ( CWallpaperRenderer::GetImageColorizationColor(
           (CWallpaperRenderer *)(v4 + 48),
           &v7,
           (struct IMMERSIVE_COLOR_PREFERENCE *)&v8) < 0 )
    {
      if ( a2 )
        v6 = *((_DWORD *)this + 194);
      else
        v6 = v7;
    }
    else
    {
      v6 = v7;
      *((_DWORD *)this + 194) = v7;
    }
    if ( v6 )
      CDesktopBrowser::_SetDWMAndImmersiveColor(v5, v6);
  }
}
