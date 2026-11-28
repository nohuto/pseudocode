/*
 * XREFs of ?HintVisualDestroyed@CEdgeUiManager@@UEAAJPEAUIEdgeUiHint@@@Z @ 0x1801FCA60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

__int64 __fastcall CEdgeUiManager::HintVisualDestroyed(struct IUnknown **this, struct IUnknown *a2)
{
  __int64 *v2; // rbx

  v2 = (__int64 *)(this + 45);
  if ( (unsigned int)SHIsSameObject(this[45], a2) )
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v2);
  return 0LL;
}
