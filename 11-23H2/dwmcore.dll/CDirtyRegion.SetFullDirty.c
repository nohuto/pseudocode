/*
 * XREFs of ?SetFullDirty@CDirtyRegion@@QEAAXXZ
 * Callers:
 *     ?_Add@CDirtyRegion@@AEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Add@CDirtyRegion@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Add@CDirtyRegion@@QEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AddInvalidRects@CHolographicInteropTexture@@UEAAXPEBVCVisualTree@@PEAVCDirtyRegion@@@Z
 *     ?AddInvalidRects@CLegacyRenderTarget@@UEAAXPEBVCVisualTree@@PEAVCDirtyRegion@@@Z
 *     ?AddInvalidRects@CRenderTarget@@UEAAXPEBVCVisualTree@@PEAVCDirtyRegion@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?EndPreCompute@CVisualTree@@QEAAXJ@Z
 *     ?ForceFullDirty@CDirtyRegion@@QEBAXXZ
 *     ?Optimize@CDirtyRegion@@QEAAXXZ
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?Initialize@CDirtyRegion@@IEAAX_N@Z
 */

void __fastcall CDirtyRegion::SetFullDirty(CDirtyRegion *this)
{
  char v2; // bl
  __int64 v3; // rsi

  if ( !*((_BYTE *)this + 4420) )
  {
    v2 = *((_BYTE *)this + 4422);
    v3 = *((_QWORD *)this + 1);
    CDirtyRegion::Initialize(this, 1);
    *((_BYTE *)this + 4422) = v2;
    if ( v2 )
    {
      *((_DWORD *)this + 705) = 1;
    }
    *((_QWORD *)this + 1) = v3;
  }
}
