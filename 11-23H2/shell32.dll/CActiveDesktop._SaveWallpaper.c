/*
 * XREFs of ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z
 * Callees:
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z
 *     ?GetWallpaper@CActiveDesktop@@UEAAJPEAGIK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CActiveDesktop::_SaveWallpaper(BYTE *this, const unsigned __int16 *a2, unsigned int a3)
{
  int Wallpaper; // ebx
  CActiveDesktop *v7; // rcx
  CActiveDesktop *v8; // rcx
  unsigned __int16 v10[264]; // [rsp+20h] [rbp-238h] BYREF

  Wallpaper = 0;
  if ( *((_DWORD *)this + 277) )
  {
    Wallpaper = CActiveDesktop::GetWallpaper((CActiveDesktop *)this, v10, (const unsigned __int16 *)0x104, 2);
    if ( Wallpaper >= 0 )
    {
      Wallpaper = CActiveDesktop::_ApplyWallpaper(v7, a2, a3, this + 44);
      if ( Wallpaper < 0 )
      {
        CActiveDesktop::_ApplyWallpaper(v8, a2, 0, (BYTE *)v10);
      }
      else
      {
        *((_DWORD *)this + 277) = 0;
      }
    }
  }
  return (unsigned int)Wallpaper;
}
