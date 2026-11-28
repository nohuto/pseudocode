/*
 * XREFs of ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800D3C3C
 * Callers:
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180079C38 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800D3E80 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800D3ED8 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800D3F54 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800D410C (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800D41B8 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x1805E2EEC (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 */

void __fastcall CDesktopBrowser::_LoadWallpaper(CDesktopBrowser *this)
{
  unsigned int v2; // edx
  unsigned __int16 *v3; // rcx
  unsigned int v4[4]; // [rsp+20h] [rbp-448h] BYREF
  unsigned __int16 v5[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 pvParam[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( *((_BYTE *)this + 773) )
  {
    if ( (unsigned int)ReadPolicyForWPStyle(v4) )
      WriteWallpaperStyleToReg(v4[0]);
    if ( (unsigned int)ReadPolicyForWallpaper(v5, 0x104u) )
    {
      v3 = v5;
    }
    else if ( (unsigned int)IsWallpaperDisabledByTerminalServerClient()
           || (int)CWallpaperRenderer::s_GetWallpaperHelper(pvParam, v2) < 0 )
    {
      v3 = 0LL;
    }
    else
    {
      v3 = pvParam;
    }
    ++*((_DWORD *)this + 192);
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(v3, 0) < 0 )
      --*((_DWORD *)this + 192);
  }
}
