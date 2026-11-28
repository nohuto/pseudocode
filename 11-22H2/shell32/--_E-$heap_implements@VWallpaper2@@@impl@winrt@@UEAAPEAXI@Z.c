/*
 * XREFs of ??_E?$heap_implements@VWallpaper2@@@impl@winrt@@UEAAPEAXI@Z @ 0x1800BEB60
 * Callers:
 *     <none>
 * Callees:
 *     ??1Wallpaper2@@UEAA@XZ @ 0x1800C11D0 (--1Wallpaper2@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

Wallpaper2 *__fastcall winrt::impl::heap_implements<Wallpaper2>::`vector deleting destructor'(Wallpaper2 *a1, char a2)
{
  Wallpaper2::~Wallpaper2(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x68uLL);
  return a1;
}
