/*
 * XREFs of ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z @ 0x1801B597C
 * Callers:
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1803BE540 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     DrawPie @ 0x1805782D0 (DrawPie.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

Gdiplus::Graphics *__fastcall Gdiplus::Graphics::Graphics(Gdiplus::Graphics *this, struct Image *a2)
{
  __int64 v2; // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  v5 = 0LL;
  if ( a2 )
  {
    *((_DWORD *)this + 2) = GdipGetImageGraphicsContext(*((_QWORD *)a2 + 1), &v5);
    v2 = v5;
  }
  *(_QWORD *)this = v2;
  return this;
}
