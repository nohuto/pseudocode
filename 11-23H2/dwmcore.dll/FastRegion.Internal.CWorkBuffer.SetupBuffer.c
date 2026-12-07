/*
 * XREFs of ?SetupBuffer@CWorkBuffer@Internal@FastRegion@@QEAAJH@Z
 * Callers:
 *     ?AddComputeScribbleInvalidRects@CLegacySwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCDirtyRegion@@@Z
 *     ?Intersect@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?NotifyRenderedRect@CLegacySwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 * Callees:
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 */

__int64 __fastcall FastRegion::Internal::CWorkBuffer::SetupBuffer(FastRegion::Internal::CWorkBuffer *this, int a2)
{
  LPVOID v4; // rax

  if ( *(_DWORD *)this )
  {
    return 2147500037LL;
  }
  *(_DWORD *)this = a2;
  if ( (unsigned __int64)a2 <= 0x100 )
  {
    return 0LL;
  }
  v4 = DefaultHeap::Alloc(a2);
  if ( v4 )
  {
    *((_QWORD *)this + 1) = v4;
    return 0LL;
  }
  return 2147942414LL;
}
