/*
 * XREFs of ??0Bitmap@Gdiplus@@QEAA@HHH@Z
 * Callers:
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 *     DrawPie
 * Callees:
 *     __security_check_cookie
 */

Gdiplus::Bitmap *__fastcall Gdiplus::Bitmap::Bitmap(Gdiplus::Bitmap *this, unsigned int a2, unsigned int a3)
{
  int BitmapFromScan0; // eax
  __int64 v5; // rcx
  Gdiplus::Bitmap *result; // rax
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v7[0] = 0LL;
  *(_QWORD *)this = &Gdiplus::Bitmap::`vftable';
  BitmapFromScan0 = GdipCreateBitmapFromScan0(a2, a3, 0LL, 2498570LL, 0LL, (__int64)v7, v7[0], v7[1]);
  v5 = v7[0];
  *((_DWORD *)this + 4) = BitmapFromScan0;
  result = this;
  *((_QWORD *)this + 1) = v5;
  return result;
}
