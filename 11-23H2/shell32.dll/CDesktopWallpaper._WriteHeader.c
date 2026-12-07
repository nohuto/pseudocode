/*
 * XREFs of ?_WriteHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z
 * Callees:
 *     __security_check_cookie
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
