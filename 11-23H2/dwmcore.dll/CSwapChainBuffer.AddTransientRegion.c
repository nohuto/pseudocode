/*
 * XREFs of ?AddTransientRegion@CSwapChainBuffer@@QEAAXAEBVCRegion@@@Z
 * Callers:
 *     ?AddComputeScribbleInvalidRects@CLegacySwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCDirtyRegion@@@Z
 *     ?HandleTransientDirtyRegion@CLegacySwapChain@@UEAAXAEBVCRegion@@@Z
 * Callees:
 *     ??0CRegion@@QEAA@AEBUMilRectU@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Intersect@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     __security_check_cookie
 *     ModuleFailFastForHRESULT
 */

void __fastcall CSwapChainBuffer::AddTransientRegion(
        CSwapChainBuffer *this,
        const struct FastRegion::Internal::CRgnData **a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // eax
  void *v6[10]; // [rsp+20h] [rbp-68h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  CRegion::CRegion((CRegion *)v6, (struct tagRECT *)this);
  v4 = FastRegion::CRegion::Intersect((const struct FastRegion::Internal::CRgnData **)v6, a2);
  if ( v4 < 0 )
  {
    ModuleFailFastForHRESULT(v4, retaddr);
  }
  v5 = FastRegion::CRegion::Union((void **)this + 13, v6);
  if ( v5 < 0 )
  {
    ModuleFailFastForHRESULT(v5, retaddr);
  }
  FastRegion::CRegion::FreeMemory(v6);
}
