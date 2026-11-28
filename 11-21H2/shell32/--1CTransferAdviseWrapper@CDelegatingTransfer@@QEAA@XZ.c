/*
 * XREFs of ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ @ 0x1802FE8F8
 * Callers:
 *     ?ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1802FEBA0 (-ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::ApplyPropertiesToItem_::_1_::dtor$0 @ 0x1802FECC4 (_CDelegatingTransfer--ApplyPropertiesToItem_--_1_--dtor$0.c)
 *     ?CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1802FEDE0 (-CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::CopyItem_::_1_::dtor$0 @ 0x1802FEF2E (_CDelegatingTransfer--CopyItem_--_1_--dtor$0.c)
 *     ?GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1802FF050 (-GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     _CDelegatingTransfer::GetDefaultDestinationName_::_1_::dtor$0 @ 0x1802FF14E (_CDelegatingTransfer--GetDefaultDestinationName_--_1_--dtor$0.c)
 *     ?IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x1802FF4A0 (-IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 *     _CDelegatingTransfer::IsCopySupported_::_1_::dtor$0 @ 0x1802FF5A1 (_CDelegatingTransfer--IsCopySupported_--_1_--dtor$0.c)
 *     ?LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1802FF650 (-LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::LinkItem_::_1_::dtor$0 @ 0x1802FF75C (_CDelegatingTransfer--LinkItem_--_1_--dtor$0.c)
 *     ?MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1802FF7D0 (-MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::MoveItem_::_1_::dtor$0 @ 0x1802FF911 (_CDelegatingTransfer--MoveItem_--_1_--dtor$0.c)
 *     ?OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802FF990 (-OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     _CDelegatingTransfer::OpenItem_::_1_::dtor$0 @ 0x1802FFA95 (_CDelegatingTransfer--OpenItem_--_1_--dtor$0.c)
 *     ?RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1802FFBC0 (-RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::RecycleItem_::_1_::dtor$0 @ 0x1802FFCC5 (_CDelegatingTransfer--RecycleItem_--_1_--dtor$0.c)
 *     ?RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1802FFE10 (-RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     _CDelegatingTransfer::RemoveItem_::_1_::dtor$0 @ 0x1802FFF00 (_CDelegatingTransfer--RemoveItem_--_1_--dtor$0.c)
 *     ?RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1802FFF50 (-RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::RenameItem_::_1_::dtor$0 @ 0x18030008A (_CDelegatingTransfer--RenameItem_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
