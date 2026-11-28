/*
 * XREFs of ?_ClearContextMenu@CAssocHandlerInvoker@@AEAAXXZ @ 0x18033F99C
 * Callers:
 *     ?_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ @ 0x18033F8C4 (-_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAssocHandlerInvoker::_ClearContextMenu(IUnknown **this)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)(this + 4);
  IUnknown_SetSite(this[4], 0LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v1);
}
