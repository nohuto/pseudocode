/*
 * XREFs of ??0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource@@@Z
 * Callers:
 *     ?ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z
 *     ?GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z
 *     ?IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z
 *     ?LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z
 *     ?MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z
 *     ?OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z
 *     ?RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z
 *     ?RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z
 *     ?RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z
 * Callees:
 *     ??4?$ComPtr@UITransferSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUITransferSource@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CDelegatingTransfer::CTransferAdviseWrapper *__fastcall CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
        CDelegatingTransfer::CTransferAdviseWrapper *this,
        struct ITransferAdviseSink *a2,
        struct ITransferSource *a3)
{
  *(_QWORD *)this = 0LL;
  if ( a2
    && ((int (__fastcall *)(struct ITransferSource *, struct ITransferAdviseSink *, char *))a3->lpVtbl->Advise)(
         a3,
         a2,
         (char *)this + 8) >= 0 )
  {
    Microsoft::WRL::ComPtr<ITransferSource>::operator=((__int64 *)this, (__int64)a3);
  }
  return this;
}
