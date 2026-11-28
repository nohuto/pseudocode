/*
 * XREFs of ?HintVisualDestroyed@CEdgeUiManager@@UEAAJPEAUIEdgeUiHint@@@Z @ 0x180218450
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800230AC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CEdgeUiManager::HintVisualDestroyed(struct IUnknown **this, struct IUnknown *a2)
{
  __int64 *v2; // rbx

  v2 = (__int64 *)(this + 45);
  if ( (unsigned int)SHIsSameObject(this[45], a2) )
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2);
  return 0LL;
}
