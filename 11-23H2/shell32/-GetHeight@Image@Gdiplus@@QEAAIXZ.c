/*
 * XREFs of ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x1803BD414
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1803BC900 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x1803BCE60 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x1803BD760 (-GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1803BE540 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x1803BEACC (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall Gdiplus::Image::GetHeight(Gdiplus::Image *this)
{
  int ImageHeight; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ImageHeight = GdipGetImageHeight(*((_QWORD *)this + 1), &v4);
  if ( ImageHeight )
    *((_DWORD *)this + 4) = ImageHeight;
  return v4;
}
