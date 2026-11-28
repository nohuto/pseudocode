/*
 * XREFs of ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x180546274
 * Callers:
 *     ?ApplyChanges@CActiveDesktop@@UEAAJK@Z @ 0x180545540 (-ApplyChanges@CActiveDesktop@@UEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180532D70 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?_SavePattern@CActiveDesktop@@AEAAJK@Z @ 0x180546224 (-_SavePattern@CActiveDesktop@@AEAAJK@Z.c)
 *     ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z @ 0x18054636C (-_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z.c)
 *     ?_SaveWallpaperOptions@CActiveDesktop@@AEAAJK@Z @ 0x180546414 (-_SaveWallpaperOptions@CActiveDesktop@@AEAAJK@Z.c)
 *     ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x1805675B8 (-GetRegLocation@@YAJPEAGKPEBG1@Z.c)
 */

__int64 __fastcall CActiveDesktop::_SaveSettings(CActiveDesktop *this, unsigned int a2, const unsigned __int16 *a3)
{
  int RegLocation; // ebx
  bool v6; // si
  unsigned int v7; // edx
  unsigned __int16 v9[264]; // [rsp+20h] [rbp-238h] BYREF

  RegLocation = 0;
  if ( (a2 & 1) != 0 )
  {
    v6 = 0;
    if ( *((_DWORD *)this + 276) && !(unsigned int)UpdateWallpaperTransition(4, 0LL) )
      v6 = (int)UpdateWallpaperTransition(2, 0LL) >= 0;
    RegLocation = GetRegLocation(v9, a2, a3, *((const unsigned __int16 **)this + 136));
    if ( RegLocation >= 0 )
    {
      RegLocation = CActiveDesktop::_SaveWallpaperOptions(this, v7);
      if ( RegLocation >= 0 )
      {
        RegLocation = CActiveDesktop::_SaveWallpaper(this, v9, a2);
        if ( RegLocation >= 0 )
          RegLocation = CActiveDesktop::_SavePattern(this, a2);
      }
    }
    if ( v6 )
      UpdateWallpaperTransition(3, *((unsigned int *)this + 276));
  }
  return (unsigned int)RegLocation;
}
