/*
 * XREFs of ??0Matrix@Gdiplus@@QEAA@XZ
 * Callers:
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z
 * Callees:
 *     <none>
 */

Gdiplus::Matrix *__fastcall Gdiplus::Matrix::Matrix(Gdiplus::Matrix *this)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  *((_DWORD *)this + 2) = GdipCreateMatrix((__int64)&v3);
  *(_QWORD *)this = v3;
  return this;
}
