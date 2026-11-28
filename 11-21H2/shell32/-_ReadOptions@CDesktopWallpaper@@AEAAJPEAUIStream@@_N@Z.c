/*
 * XREFs of ?_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18055CF7C
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x18055AE90 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z @ 0x18055B2F0 (-SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18055B360 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 */

int __fastcall CDesktopWallpaper::_ReadOptions(CDesktopWallpaper *this, struct IStream *a2, char a3)
{
  int result; // eax
  unsigned int v7; // esi
  int v8; // edi
  unsigned int pv; // [rsp+20h] [rbp-28h] BYREF

  result = IStream_Read(a2, &pv, 4u);
  if ( result >= 0 )
  {
    v7 = pv;
    result = IStream_Read(a2, &pv, 4u);
    if ( result >= 0 )
    {
      v8 = pv;
      if ( a3 )
      {
        result = CDesktopWallpaper::SetPosition((__int64)this + 32, v7);
        if ( result >= 0 )
          return CDesktopWallpaper::SetBackgroundColor((CDesktopWallpaper *)((char *)this + 32), v8);
      }
    }
  }
  return result;
}
