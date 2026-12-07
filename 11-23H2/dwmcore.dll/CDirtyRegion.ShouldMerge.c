/*
 * XREFs of ?ShouldMerge@CDirtyRegion@@AEAA_NII@Z
 * Callers:
 *     ?CleanTrees@CComposition@@IEAAJXZ
 * Callees:
 *     ?CalcOvehead@@YAMAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?DoesIntersectUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 */

char __fastcall CDirtyRegion::ShouldMerge(CDirtyRegion *this, unsigned int a2, unsigned int a3)
{
  char v3; // bl
  float *v4; // rdx
  __int128 *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10

  v3 = 0;
  if ( *((_BYTE *)this + 4423)
    || TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesIntersectUnsafe(
         (float *)this + 4 * a2 + 392,
         (float *)this + 4 * a3 + 392)
    || *(float *)(v7 + 4 * (v8 + 8 * v6) + 2080) >= 0.86000001
    || CalcOvehead(v5, v4).m128_f32[0] < 50000.0 )
  {
    return 1;
  }
  return v3;
}
