/*
 * XREFs of ??4?$ComPtr@UITransferAdviseSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITransferAdviseSink@@@Z
 * Callers:
 *     ?Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<ITransferAdviseSink>::operator=(__int64 *a1, struct ITransferAdviseSink *a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (struct ITransferAdviseSink *)*a1 != a2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct ITransferAdviseSink *))a2->lpVtbl->AddRef)(a2);
    }
    v5 = *a1;
    *a1 = (__int64)a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  }
  return a1;
}
