/*
 * XREFs of ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ @ 0x180352D50
 * Callers:
 *     ?ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180353000 (-ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::ApplyPropertiesToItem_::_1_::dtor$0 @ 0x180353124 (_CDelegatingTransfer--ApplyPropertiesToItem_--_1_--dtor$0.c)
 *     ?CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180353240 (-CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::CopyItem_::_1_::dtor$0 @ 0x18035338E (_CDelegatingTransfer--CopyItem_--_1_--dtor$0.c)
 *     ?GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1803534B0 (-GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     _CDelegatingTransfer::GetDefaultDestinationName_::_1_::dtor$0 @ 0x1803535AE (_CDelegatingTransfer--GetDefaultDestinationName_--_1_--dtor$0.c)
 *     ?IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x1803538F0 (-IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 *     _CDelegatingTransfer::IsCopySupported_::_1_::dtor$0 @ 0x1803539F1 (_CDelegatingTransfer--IsCopySupported_--_1_--dtor$0.c)
 *     ?LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180353AA0 (-LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::LinkItem_::_1_::dtor$0 @ 0x180353BAC (_CDelegatingTransfer--LinkItem_--_1_--dtor$0.c)
 *     ?MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180353C20 (-MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::MoveItem_::_1_::dtor$0 @ 0x180353D61 (_CDelegatingTransfer--MoveItem_--_1_--dtor$0.c)
 *     ?OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180353DE0 (-OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     _CDelegatingTransfer::OpenItem_::_1_::dtor$0 @ 0x180353EE5 (_CDelegatingTransfer--OpenItem_--_1_--dtor$0.c)
 *     ?RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180354010 (-RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::RecycleItem_::_1_::dtor$0 @ 0x180354115 (_CDelegatingTransfer--RecycleItem_--_1_--dtor$0.c)
 *     ?RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180354260 (-RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     _CDelegatingTransfer::RemoveItem_::_1_::dtor$0 @ 0x180354350 (_CDelegatingTransfer--RemoveItem_--_1_--dtor$0.c)
 *     ?RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1803543A0 (-RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::RenameItem_::_1_::dtor$0 @ 0x1803544DA (_CDelegatingTransfer--RenameItem_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper(
        CDelegatingTransfer::CTransferAdviseWrapper *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, *((unsigned int *)this + 2));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this);
}
