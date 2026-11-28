/*
 * XREFs of ?GetWallpaper@CActiveDesktop@@UEAAJPEAGIK@Z @ 0x1805E26E0
 * Callers:
 *     ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z @ 0x1805E3344 (-_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1805E3070 (-_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 */

__int64 __fastcall CActiveDesktop::GetWallpaper(
        CActiveDesktop *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  __int64 result; // rax
  const unsigned __int16 *v5; // r9

  result = 2147942487LL;
  if ( a2 && (_DWORD)a3 )
  {
    *a2 = 0;
    if ( a4 && (v5 = (const unsigned __int16 *)(unsigned int)(a4 - 1), (_DWORD)v5) )
    {
      if ( (_DWORD)v5 == 1 )
        return CActiveDesktop::_GetWallpaperPath(this, 0LL, a3, v5, a2, (unsigned int)a3);
    }
    else
    {
      return StringCchCopyW((char *)a2, (unsigned int)a3, (char *)this + 44);
    }
  }
  return result;
}
