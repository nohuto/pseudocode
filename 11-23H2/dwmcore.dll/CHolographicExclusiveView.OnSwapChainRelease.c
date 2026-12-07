/*
 * XREFs of ?OnSwapChainRelease@CHolographicExclusiveView@@QEAAXXZ
 * Callers:
 *     ?ProcessReleaseExclusiveSwapChain@CHolographicClient@@AEAAXPEAUIUnknown@@@Z
 * Callees:
 *     ?DeactivateSwapChain@CHolographicExclusiveView@@AEAAXXZ
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CHolographicExclusiveView::OnSwapChainRelease(_SLIST_ENTRY **this)
{
  _SLIST_ENTRY *v2; // rax
  CHolographicInteropTaskQueue *v3; // rcx

  if ( this[12] )
  {
    CHolographicExclusiveView::DeactivateSwapChain((CHolographicExclusiveView *)this);
    v2 = this[8];
    v3 = (CHolographicInteropTaskQueue *)*((_QWORD *)&v2[3].Next + 1);
    if ( v3 )
    {
      if ( LOBYTE(v2[15].Next) )
      {
        CHolographicInteropTaskQueue::PostMessageW(v3, 28, this[12], 0LL, 0LL, 0LL, 0LL);
      }
    }
    ((void (__fastcall *)(_SLIST_ENTRY *))this[12]->Next[1].Next)(this[12]);
    this[12] = 0LL;
    *((_BYTE *)this + 82) = 0;
  }
}
