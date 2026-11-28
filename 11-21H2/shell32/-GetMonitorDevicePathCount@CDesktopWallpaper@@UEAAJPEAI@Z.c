/*
 * XREFs of ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z @ 0x18055A590
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x1801313F0 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18055D614 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::GetMonitorDevicePathCount(CDesktopWallpaper *this, unsigned int *a2)
{
  unsigned int v2; // r8d
  _DWORD **v3; // rcx
  _DWORD *v4; // rax

  v2 = -2147467261;
  if ( a2 )
  {
    v3 = (_DWORD **)*((_QWORD *)this + 4);
    LODWORD(v4) = 0;
    if ( v3 )
    {
      v4 = *v3;
      if ( *v3 )
        LODWORD(v4) = *v4;
    }
    *a2 = (unsigned int)v4;
    return (_DWORD)v4 == 0;
  }
  return v2;
}
