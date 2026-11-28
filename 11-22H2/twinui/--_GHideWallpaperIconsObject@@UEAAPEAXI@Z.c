/*
 * XREFs of ??_GHideWallpaperIconsObject@@UEAAPEAXI@Z @ 0x1803F6DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1HideWallpaperIconsObject@@UEAA@XZ @ 0x1803F6D98 (--1HideWallpaperIconsObject@@UEAA@XZ.c)
 */

HideWallpaperIconsObject *__fastcall HideWallpaperIconsObject::`scalar deleting destructor'(
        HideWallpaperIconsObject *this,
        char a2)
{
  HideWallpaperIconsObject::~HideWallpaperIconsObject(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
