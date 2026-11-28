/*
 * XREFs of ?GetFlags@Image@Gdiplus@@QEAAIXZ @ 0x18033BD14
 * Callers:
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x18033BEC0 (-GetResolution@CImageData@@UEAAJPEAK0@Z.c)
 *     ?IsTransparent@CImageData@@UEAAJXZ @ 0x18033C280 (-IsTransparent@CImageData@@UEAAJXZ.c)
 *     ?IsVector@CImageData@@UEAAJXZ @ 0x18033C2B0 (-IsVector@CImageData@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall Gdiplus::Image::GetFlags(Gdiplus::Image *this)
{
  int ImageFlags; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ImageFlags = GdipGetImageFlags(*((_QWORD *)this + 1), &v4);
  if ( ImageFlags )
    *((_DWORD *)this + 4) = ImageFlags;
  return v4;
}
