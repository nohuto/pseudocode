/*
 * XREFs of ??4?$ComPtr@UITransferSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUITransferSource@@@Z
 * Callers:
 *     ??0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<ITransferSource>::operator=(__int64 *a1, struct ITransferSource *a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (struct ITransferSource *)*a1 != a2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct ITransferSource *))a2->lpVtbl->AddRef)(a2);
    }
    v5 = *a1;
    *a1 = (__int64)a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  }
  return a1;
}
