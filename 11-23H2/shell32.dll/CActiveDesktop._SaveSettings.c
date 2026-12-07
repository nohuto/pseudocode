/*
 * XREFs of ?_SaveSettings@CActiveDesktop@@AEAAJK@Z
 * Callers:
 *     ?ApplyChanges@CActiveDesktop@@UEAAJK@Z
 * Callees:
 *     ?_SavePattern@CActiveDesktop@@AEAAJK@Z
 *     ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z
 *     ?_SaveWallpaperOptions@CActiveDesktop@@AEAAJK@Z
 *     ?GetRegLocation@@YAJPEAGKPEBG1@Z
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 *     __security_check_cookie
 */

__int64 __fastcall CActiveDesktop::_SaveSettings(CActiveDesktop *this, __int64 a2, const unsigned __int16 *a3)
{
  int RegLocation; // ebx
  unsigned int v4; // ebp
  bool v6; // si
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF

  RegLocation = 0;
  v4 = a2;
  if ( (a2 & 1) != 0 )
  {
    v6 = 0;
    if ( *((_DWORD *)this + 276) && !(unsigned int)UpdateWallpaperTransition(4, 0LL) )
    {
      v6 = (int)UpdateWallpaperTransition(2, 0LL) >= 0;
    }
    RegLocation = GetRegLocation(v8, a2, a3, *((char **)this + 136));
    if ( RegLocation >= 0 )
    {
      RegLocation = CActiveDesktop::_SaveWallpaperOptions(this);
      if ( RegLocation >= 0 )
      {
        RegLocation = CActiveDesktop::_SaveWallpaper((BYTE *)this, v8, v4);
        if ( RegLocation >= 0 )
        {
          RegLocation = CActiveDesktop::_SavePattern(this, v4);
        }
      }
    }
    if ( v6 )
    {
      UpdateWallpaperTransition(3, *((unsigned int *)this + 276));
    }
  }
  return (unsigned int)RegLocation;
}
