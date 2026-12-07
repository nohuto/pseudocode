/*
 * XREFs of ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ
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
 *     _CDelegatingTransfer::ApplyPropertiesToItem_::_1_::dtor$0
 *     _CDelegatingTransfer::CopyItem_::_1_::dtor$0
 *     _CDelegatingTransfer::GetDefaultDestinationName_::_1_::dtor$0
 *     _CDelegatingTransfer::IsCopySupported_::_1_::dtor$0
 *     _CDelegatingTransfer::LinkItem_::_1_::dtor$0
 *     _CDelegatingTransfer::MoveItem_::_1_::dtor$0
 *     _CDelegatingTransfer::OpenItem_::_1_::dtor$0
 *     _CDelegatingTransfer::RecycleItem_::_1_::dtor$0
 *     _CDelegatingTransfer::RemoveItem_::_1_::dtor$0
 *     _CDelegatingTransfer::RenameItem_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper(
        CDelegatingTransfer::CTransferAdviseWrapper *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, *((unsigned int *)this + 2));
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this);
}
