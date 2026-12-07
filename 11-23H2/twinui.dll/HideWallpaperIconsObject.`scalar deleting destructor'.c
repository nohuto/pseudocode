/*
 * XREFs of ??_GHideWallpaperIconsObject@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1HideWallpaperIconsObject@@UEAA@XZ
 */

HideWallpaperIconsObject *__fastcall HideWallpaperIconsObject::`scalar deleting destructor'(
        HideWallpaperIconsObject *this,
        char a2)
{
  HideWallpaperIconsObject::~HideWallpaperIconsObject(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
