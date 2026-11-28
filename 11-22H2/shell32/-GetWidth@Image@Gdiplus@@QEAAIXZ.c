/*
 * XREFs of ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1803BE0F4
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1803BD120 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x1803BD680 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x1803BDF80 (-GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1803BED60 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x1803BF2EC (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall Gdiplus::Image::GetWidth(Gdiplus::Image *this)
{
  int ImageWidth; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ImageWidth = GdipGetImageWidth(*((_QWORD *)this + 1), &v4);
  if ( ImageWidth )
    *((_DWORD *)this + 4) = ImageWidth;
  return v4;
}
