/*
 * XREFs of ??0CRectanglesShape@@QEAA@AEBUtagRECT@@@Z
 * Callers:
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 * Callees:
 *     ??0?$DynArrayIA@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$00$0A@@@QEAA@XZ
 *     ?SetSingleRect@CRectanglesShape@@QEAAXAEBUMilRectF@@@Z
 *     __security_check_cookie
 */

CRectanglesShape *__fastcall CRectanglesShape::CRectanglesShape(CRectanglesShape *this, const struct tagRECT *a2)
{
  __int64 v2; // rbx
  float v6[4]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CRectanglesShape::`vftable';
  DynArrayIA<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,1,0>::DynArrayIA<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,1,0>((__int64)this + 16);
  *((_QWORD *)this + 8) = 0LL;
  do
  {
    v6[v2] = (float)*(&a2->left + v2);
    ++v2;
  }
  while ( v2 < 4 );
  CRectanglesShape::SetSingleRect(this, (const struct MilRectF *)v6);
  return this;
}
