/*
 * XREFs of ?GetFrameCount@Image@Gdiplus@@QEAAIPEBU_GUID@@@Z @ 0x1803BD3BC
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1803BC900 (-Decode@CImageData@@UEAAJKKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall Gdiplus::Image::GetFrameCount(Gdiplus::Image *this, const struct _GUID *a2)
{
  int FrameCount; // eax
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  FrameCount = GdipImageGetFrameCount(*((_QWORD *)this + 1), a2, &v5);
  if ( FrameCount )
    *((_DWORD *)this + 4) = FrameCount;
  return v5;
}
