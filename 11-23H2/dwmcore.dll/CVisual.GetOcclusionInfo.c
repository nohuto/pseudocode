/*
 * XREFs of ?GetOcclusionInfo@CVisual@@QEBAPEAVCOcclusionInfo@@PEBVCVisualTree@@AEBVCBackdropVisualImageKey@@@Z
 * Callers:
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAJPEBVCVisualTree@@AEBVCDirtyRegion@@@Z
 *     ?GetCutoffZ@CDirectFlipInfo@@QEBAHPEBVCVisualTree@@@Z
 *     ?GetZ@CDirtyRegionAnnotation@@QEBAHPEBVCVisualTree@@AEBVCBackdropVisualImageKey@@_N@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetOcclusionInfo@CTreeData@@QEAAPEAVCOcclusionInfo@@AEBVCBackdropVisualImageKey@@_N@Z
 */

struct COcclusionInfo *__fastcall CVisual::GetOcclusionInfo(
        CVisual *this,
        const struct CVisualTree *a2,
        const struct CBackdropVisualImageKey *a3)
{
  __int64 v4; // rbx
  __int64 **TreeData; // rax

  v4 = 0LL;
  TreeData = CVisual::FindTreeData(this, a2);
  if ( TreeData )
  {
    return CTreeData::GetOcclusionInfo((CTreeData *)TreeData, a3, 0);
  }
  return (struct COcclusionInfo *)v4;
}
