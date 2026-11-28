/*
 * XREFs of ?SetShuffle@CSlideshowSettings@@QEAAJH@Z @ 0x18017BA50
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800AC838 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18055D3D0 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSlideshowSettings::SetShuffle(CSlideshowSettings *this, int a2)
{
  int *v2; // rax
  unsigned int v3; // r9d
  int v4; // r8d

  v2 = (int *)((char *)this + 24);
  v3 = 1;
  if ( a2 != *((_DWORD *)this + 1) || (v4 = *v2, (*v2 & 2) == 0) )
  {
    *((_DWORD *)this + 7) |= 2u;
    v4 = *v2;
    v3 = 0;
    *((_DWORD *)this + 1) = a2;
  }
  *v2 = v4 | 2;
  return v3;
}
