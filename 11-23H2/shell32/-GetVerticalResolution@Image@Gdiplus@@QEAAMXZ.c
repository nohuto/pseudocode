/*
 * XREFs of ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ @ 0x1803BD874
 * Callers:
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x1803BD610 (-GetResolution@CImageData@@UEAAJPEAK0@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1803BE540 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

float __fastcall Gdiplus::Image::GetVerticalResolution(Gdiplus::Image *this)
{
  __int64 v2; // rcx
  int ImageVerticalResolution; // eax
  float v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 1);
  v5 = 0.0;
  ImageVerticalResolution = GdipGetImageVerticalResolution(v2, &v5);
  if ( ImageVerticalResolution )
    *((_DWORD *)this + 4) = ImageVerticalResolution;
  return v5;
}
