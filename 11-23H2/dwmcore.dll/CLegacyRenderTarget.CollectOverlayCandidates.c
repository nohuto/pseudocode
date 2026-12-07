/*
 * XREFs of ?CollectOverlayCandidates@CLegacyRenderTarget@@UEBAPEAVCOverlayContext@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcOcclusionAndCollectOverlayCandidates@CDesktopTree@@QEAAJXZ
 */

struct COverlayContext *__fastcall CLegacyRenderTarget::CollectOverlayCandidates(CLegacyRenderTarget *this, __int64 a2)
{
  CDesktopTree *v3; // rcx

  if ( !*((_QWORD *)this + 5) )
  {
    return 0LL;
  }
  v3 = (CDesktopTree *)*((_QWORD *)this + 3);
  if ( !v3 )
  {
    return 0LL;
  }
  CDesktopTree::CalcOcclusionAndCollectOverlayCandidates(v3, a2);
  return (CLegacyRenderTarget *)((char *)this + 56);
}
