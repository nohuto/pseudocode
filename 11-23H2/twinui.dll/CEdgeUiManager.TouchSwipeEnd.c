/*
 * XREFs of ?TouchSwipeEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CEdgeUiManager::TouchSwipeEnd(CEdgeUiManager *this, struct IEdgeUiInput *a2)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 43);
  return 0LL;
}
