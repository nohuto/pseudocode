/*
 * XREFs of ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ
 * Callers:
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 * Callees:
 *     __security_check_cookie
 */

float __fastcall Gdiplus::Image::GetHorizontalResolution(Gdiplus::Image *this)
{
  __int64 v2; // rcx
  int ImageHorizontalResolution; // eax
  float v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 1);
  v5 = 0.0;
  ImageHorizontalResolution = GdipGetImageHorizontalResolution(v2, (__int64)&v5);
  if ( ImageHorizontalResolution )
  {
    *((_DWORD *)this + 4) = ImageHorizontalResolution;
  }
  return v5;
}
