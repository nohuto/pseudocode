/*
 * XREFs of ??_E?$heap_implements@VWallpaper2@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Wallpaper2@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

Wallpaper2 *__fastcall winrt::impl::heap_implements<Wallpaper2>::`vector deleting destructor'(Wallpaper2 *a1, char a2)
{
  Wallpaper2::~Wallpaper2(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
