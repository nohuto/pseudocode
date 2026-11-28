/*
 * XREFs of ?SetInterval@CSlideshowSettings@@QEAAJK@Z @ 0x18069B1AC
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800C399C (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1806124D8 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSlideshowSettings::SetInterval(CSlideshowSettings *this, unsigned int a2)
{
  int v2; // r8d
  _BYTE *v3; // rax
  unsigned int v4; // edx

  v2 = 10000;
  if ( a2 >= 0x2710 )
  {
    v2 = a2;
    if ( a2 > 0x7FFFFFFF )
      v2 = 0x7FFFFFFF;
  }
  v3 = (char *)this + 24;
  v4 = 1;
  if ( v2 != *(_DWORD *)this || (*v3 & 1) == 0 )
  {
    *((_DWORD *)this + 7) |= 1u;
    v4 = 0;
    *(_DWORD *)this = v2;
  }
  *(_DWORD *)v3 |= 1u;
  return v4;
}
