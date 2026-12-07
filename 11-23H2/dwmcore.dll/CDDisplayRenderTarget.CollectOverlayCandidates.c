/*
 * XREFs of ?CollectOverlayCandidates@CDDisplayRenderTarget@@UEBAPEAVCOverlayContext@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcOcclusionAndCollectOverlayCandidates@CDesktopTree@@QEAAJXZ
 */

struct COverlayContext *__fastcall CDDisplayRenderTarget::CollectOverlayCandidates(
        CDDisplayRenderTarget *this,
        __int64 a2)
{
  CDesktopTree *v3; // rcx

  if ( !*((_QWORD *)this + 5) )
  {
    return 0LL;
  }
  v3 = (CDesktopTree *)*((_QWORD *)this + 4);
  if ( !v3 )
  {
    return 0LL;
  }
  CDesktopTree::CalcOcclusionAndCollectOverlayCandidates(v3, a2);
  return (CDDisplayRenderTarget *)((char *)this + 48);
}
