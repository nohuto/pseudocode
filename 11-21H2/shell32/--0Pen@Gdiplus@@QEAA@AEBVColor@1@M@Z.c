/*
 * XREFs of ??0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z @ 0x180590B7C
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180590CC0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

Gdiplus::Pen *__fastcall Gdiplus::Pen::Pen(Gdiplus::Pen *this, const struct Gdiplus::Color *a2, float a3)
{
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = GdipCreatePen1(*(unsigned int *)a2, a2, 0LL, this);
  return this;
}
