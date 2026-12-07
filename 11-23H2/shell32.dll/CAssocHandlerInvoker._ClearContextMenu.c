/*
 * XREFs of ?_ClearContextMenu@CAssocHandlerInvoker@@AEAAXXZ
 * Callers:
 *     ?_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CAssocHandlerInvoker::_ClearContextMenu(IUnknown **this)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)(this + 4);
  IUnknown_SetSite(this[4], 0LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v1);
}
