/*
 * XREFs of ?GetHeight@Image@Gdiplus@@QEAAIXZ
 * Callers:
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z
 *     ?Decode@CImageData@@UEAAJKKK@Z
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z
 *     ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall Gdiplus::Image::GetHeight(Gdiplus::Image *this)
{
  int ImageHeight; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ImageHeight = GdipGetImageHeight(*((_QWORD *)this + 1), (__int64)&v4);
  if ( ImageHeight )
  {
    *((_DWORD *)this + 4) = ImageHeight;
  }
  return v4;
}
