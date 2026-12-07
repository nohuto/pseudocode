/*
 * XREFs of ?HasScribbleStarted@CComputeScribbleFramebuffer@@QEAAXPEA_NPEAVCRegion@@@Z
 * Callers:
 *     ?AddComputeScribbleInvalidRects@CLegacySwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCDirtyRegion@@@Z
 * Callees:
 *     ?Copy@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall CComputeScribbleFramebuffer::HasScribbleStarted(void **this, bool *a2, void **a3)
{
  signed __int32 v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 152) )
  {
    v5 = FastRegion::CRegion::Copy(a3, this + 10);
    if ( v5 < 0 )
    {
      ModuleFailFastForHRESULT(v5, retaddr);
    }
  }
  else
  {
    *(_DWORD *)*a3 = 0;
  }
  *a2 = *((_BYTE *)this + 152);
}
