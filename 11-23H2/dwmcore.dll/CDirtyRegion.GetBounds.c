/*
 * XREFs of ?GetBounds@CDirtyRegion@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 * Callers:
 *     ?Render@CRemoteRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?GetDirtyRects@CDirtyRegion@@QEBA?AV?$span@$$CBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?UnionUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 */

__int64 __fastcall CDirtyRegion::GetBounds(__int64 a1, _EVENT_DATA_DESCRIPTOR *a2)
{
  _EVENT_DATA_DESCRIPTOR *v3; // rdx
  _EVENT_DATA_DESCRIPTOR *v4; // r10
  _EVENT_DATA_DESCRIPTOR *v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR *v8; // [rsp+28h] [rbp-10h]

  *(_QWORD *)&a2->Size = 0LL;
  a2->Ptr = 0LL;
  CDirtyRegion::GetDirtyRects(a1, (gsl::details *)&v7);
  v3 = v8;
  v4 = &v8[v7];
  while ( v3 != v4 )
  {
    TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe(a2, v3);
    v3 = v5 + 1;
  }
  return (__int64)a2;
}
