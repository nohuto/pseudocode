/*
 * XREFs of ?TouchSwipeEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x1802190D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CEdgeUiManager::TouchSwipeEnd(CEdgeUiManager *this, struct IEdgeUiInput *a2)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 43);
  return 0LL;
}
