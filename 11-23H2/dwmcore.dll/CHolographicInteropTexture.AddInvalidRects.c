/*
 * XREFs of ?AddInvalidRects@CHolographicInteropTexture@@UEAAXPEBVCVisualTree@@PEAVCDirtyRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@CDirtyRegion@@QEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?clear@?$vector_facade@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?SetFullDirty@CDirtyRegion@@QEAAXXZ
 */

void __fastcall CHolographicInteropTexture::AddInvalidRects(
        CHolographicInteropTexture *this,
        const struct CVisualTree *a2,
        struct CDirtyRegion *a3)
{
  __int64 *v3; // rdi
  float *v6; // rbx
  float *v7; // rsi

  v3 = (__int64 *)((char *)this + 56);
  if ( *((_BYTE *)this + 176) )
  {
    CDirtyRegion::SetFullDirty(a3);
    *((_BYTE *)this + 176) = 0;
  }
  else
  {
    v6 = (float *)*v3;
    v7 = (float *)*((_QWORD *)this + 8);
    while ( v6 != v7 )
    {
      CDirtyRegion::Add((__int64)a3, 0LL, 0LL, v6);
      v6 += 4;
    }
  }
  detail::vector_facade<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,4,1,detail::liberal_expansion_policy>>::clear(
    v3,
    (__int64)a2);
}
