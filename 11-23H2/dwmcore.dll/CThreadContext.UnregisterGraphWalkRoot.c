/*
 * XREFs of ?UnregisterGraphWalkRoot@CThreadContext@@SAXXZ
 * Callers:
 *     ?EndWalk@?$CGraphWalker@VCVisual@@@@QEAAXPEBVCVisual@@@Z
 *     ?EndWalk@SubTreeContext@CPreComputeContext@@QEAAXJ@Z
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 *     ?GetCurrent@CThreadContext@@SAJPEAPEAV1@@Z
 *     ?RemoveAt@CPtrArrayBase@@IEAAX_K0@Z
 */

void CThreadContext::UnregisterGraphWalkRoot(void)
{
  __int64 Count; // rax
  CPtrArrayBase *v1; // rcx
  struct CThreadContext *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)CThreadContext::GetCurrent(&v2) >= 0 )
  {
    Count = CPtrArrayBase::GetCount((struct CThreadContext *)((char *)v2 + 24));
    CPtrArrayBase::RemoveAt(v1, Count - 1, 1uLL);
  }
}
