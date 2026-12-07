/*
 * XREFs of ??1CWorkBuffer@Internal@FastRegion@@QEAA@XZ
 * Callers:
 *     ?AddComputeScribbleInvalidRects@CLegacySwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCDirtyRegion@@@Z
 *     ?Intersect@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?NotifyRenderedRect@CLegacySwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?Subtract@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall FastRegion::Internal::CWorkBuffer::~CWorkBuffer(void **this)
{
  if ( this + 2 != this[1] )
  {
    operator delete(this[1]);
  }
}
