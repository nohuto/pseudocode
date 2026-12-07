/*
 * XREFs of ?MouseDragEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CEdgeUiManager::MouseDragEnd(CEdgeUiManager *this, struct IEdgeUiInput *a2)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 44);
  return 0LL;
}
