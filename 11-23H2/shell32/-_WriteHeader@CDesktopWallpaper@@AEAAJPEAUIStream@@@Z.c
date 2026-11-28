/*
 * XREFs of ?_WriteHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18061308C
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x18060E780 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

int __fastcall CDesktopWallpaper::_WriteHeader(CDesktopWallpaper *this, struct IStream *a2)
{
  int result; // eax
  int pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 4823;
  result = IStream_Write(a2, &pv, 4u);
  if ( result >= 0 )
  {
    pv = 3;
    return IStream_Write(a2, &pv, 4u);
  }
  return result;
}
