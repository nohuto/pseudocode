/*
 * XREFs of ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x18055A800
 * Callers:
 *     <none>
 * Callees:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180054CC0 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18006E280 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1800AC554 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopWallpaper::GetStatus(CDesktopWallpaper *this, enum DESKTOP_SLIDESHOW_STATE *a2)
{
  unsigned int v4; // edi
  CSlideshow *v5; // rcx
  unsigned __int16 v7[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = -2147467261;
  if ( a2 )
  {
    *(_DWORD *)a2 = 0;
    v4 = 0;
    if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v7) < 0 )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
    else
    {
      if ( v7[0] )
      {
        *(_DWORD *)a2 |= 1u;
      }
      else if ( (unsigned int)IsWallpaperDisabledByTerminalServerClient() )
      {
        *(_DWORD *)a2 |= 4u;
      }
      v5 = (CSlideshow *)*((_QWORD *)this + 128);
      if ( v5 && (unsigned int)CSlideshow::IsRunning(v5, 0LL) )
        *(_DWORD *)a2 |= 2u;
    }
  }
  return v4;
}
