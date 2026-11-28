/*
 * XREFs of ?_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1806134FC
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x18060E780 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1801DABE0 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?GetBackgroundColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x18060B340 (-GetBackgroundColor@CDesktopWallpaper@@UEAAJPEAK@Z.c)
 */

int __fastcall CDesktopWallpaper::_WriteOptions(CDesktopWallpaper *this, struct IStream *a2)
{
  CDesktopWallpaper *v2; // rdi
  int result; // eax
  unsigned int pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = (CDesktopWallpaper *)((char *)this + 32);
  result = CDesktopWallpaper::GetPosition(
             (CDesktopWallpaper *)((char *)this + 32),
             (enum DESKTOP_WALLPAPER_POSITION *)&pv);
  if ( result >= 0 )
  {
    result = IStream_Write(a2, &pv, 4u);
    if ( result >= 0 )
    {
      result = CDesktopWallpaper::GetBackgroundColor(v2, &pv);
      if ( result >= 0 )
        return IStream_Write(a2, &pv, 4u);
    }
  }
  return result;
}
