/*
 * XREFs of ??_GStartExperienceWallpaperBackground@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1StartExperienceWallpaperBackground@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

StartExperienceWallpaperBackground *__fastcall StartExperienceWallpaperBackground::`scalar deleting destructor'(
        StartExperienceWallpaperBackground *this,
        char a2)
{
  StartExperienceWallpaperBackground::~StartExperienceWallpaperBackground(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
