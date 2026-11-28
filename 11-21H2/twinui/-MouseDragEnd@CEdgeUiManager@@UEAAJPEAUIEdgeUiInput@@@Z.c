/*
 * XREFs of ?MouseDragEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x1801FCF10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

__int64 __fastcall CEdgeUiManager::MouseDragEnd(CEdgeUiManager *this, struct IEdgeUiInput *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 44);
  return 0LL;
}
