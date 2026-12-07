/*
 * XREFs of ?GetBVIKeyForCurrentWalk@COcclusionContext@@QEBAAEBVCBackdropVisualImageKey@@XZ
 * Callers:
 *     ?GetIntersectingRedrawRects@CDirtyRegion@@QEBAXAEBUMilRectF@@_NPEAV?$DynArray@UMilRectF@@$0A@@@@Z
 *     ?GetOptimizedRect@CDirtyRegion@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@IAEBV2@PEAVCRegion@@PEBVCMILMatrix@@_NAEBV?$span@PEBVCVisual@@$0?0@gsl@@PEBVCOcclusionContext@@@Z
 * Callees:
 *     <none>
 */

const struct CBackdropVisualImageKey *__fastcall COcclusionContext::GetBVIKeyForCurrentWalk(COcclusionContext *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 177);
  if ( v1 )
  {
    return (const struct CBackdropVisualImageKey *)(v1 + 1888);
  }
  else
  {
    return (const struct CBackdropVisualImageKey *)&CBackdropVisualImageKey::sc_NoBVIKey;
  }
}
