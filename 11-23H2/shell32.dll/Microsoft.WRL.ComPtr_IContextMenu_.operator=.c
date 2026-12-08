/*
 * XREFs of ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QEAAAEAV012@PEAUIContextMenu@@@Z
 * Callers:
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z
 *     ?RuntimeClassInitialize@CItemCommand@@QEAAJ_NPEAUIShellItem@@PEAUIContextMenu@@IPEBG33I@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IContextMenu>::operator=(__int64 *a1, struct IContextMenu *a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (struct IContextMenu *)*a1 != a2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct IContextMenu *))a2->lpVtbl->AddRef)(a2);
    }
    v5 = *a1;
    *a1 = (__int64)a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  }
  return a1;
}
