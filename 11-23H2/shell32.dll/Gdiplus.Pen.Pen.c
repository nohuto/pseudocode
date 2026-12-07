/*
 * XREFs of ??0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z
 * Callees:
 *     <none>
 */

Gdiplus::Pen *__fastcall Gdiplus::Pen::Pen(Gdiplus::Pen *this, const struct Gdiplus::Color *a2, float a3)
{
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = GdipCreatePen1(*(unsigned int *)a2, (__int64)a2, 0LL, (__int64)this);
  return this;
}
