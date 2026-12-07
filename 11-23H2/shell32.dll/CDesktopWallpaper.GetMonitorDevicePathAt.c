/*
 * XREFs of ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z
 * Callers:
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDesktopWallpaper::GetMonitorDevicePathAt(CDesktopWallpaper *this, int a2, char **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // [rsp+20h] [rbp-128h]
  WCHAR v9[128]; // [rsp+30h] [rbp-118h] BYREF

  result = 2147500035LL;
  if ( a3 )
  {
    result = CWallpaperRenderer::GetMonitorDevicePathAt((CDesktopWallpaper *)((char *)this + 16), a2, (char *)v9);
    if ( (int)result >= 0 )
    {
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( v9[v7] );
      return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v9, v7, v8, a3);
    }
  }
  return result;
}
