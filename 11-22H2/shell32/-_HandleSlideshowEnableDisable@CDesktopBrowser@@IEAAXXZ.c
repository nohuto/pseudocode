/*
 * XREFs of ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800D3BA4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1800794B0 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18007A21C (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800D41B8 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_HandleSlideshowEnableDisable(HWND *this, unsigned int a2)
{
  char v3; // di
  WPARAM v4; // r8
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v5, a2) >= 0 )
  {
    v3 = 1;
    if ( v5[0] )
    {
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)this)
        || !CWallpaperRenderer::s_IsInternalFile(v5) )
      {
        return;
      }
      v4 = 1LL;
    }
    else
    {
      v4 = 0LL;
    }
    if ( *((_DWORD *)this + 192) )
      v3 = 0;
    else
      *((_DWORD *)this + 192) = 1;
    if ( !PostMessageW(this[18], 0x52Du, v4, 0LL) )
    {
      if ( v3 )
        --*((_DWORD *)this + 192);
    }
  }
}
