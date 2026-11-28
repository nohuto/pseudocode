/*
 * XREFs of ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ @ 0x180352560
 * Callers:
 *     ?ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180352810 (-ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::ApplyPropertiesToItem_::_1_::dtor$0 @ 0x180352934 (_CDelegatingTransfer--ApplyPropertiesToItem_--_1_--dtor$0.c)
 *     ?CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180352A50 (-CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::CopyItem_::_1_::dtor$0 @ 0x180352B9E (_CDelegatingTransfer--CopyItem_--_1_--dtor$0.c)
 *     ?GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x180352CC0 (-GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     _CDelegatingTransfer::GetDefaultDestinationName_::_1_::dtor$0 @ 0x180352DBE (_CDelegatingTransfer--GetDefaultDestinationName_--_1_--dtor$0.c)
 *     ?IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x180353100 (-IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 *     _CDelegatingTransfer::IsCopySupported_::_1_::dtor$0 @ 0x180353201 (_CDelegatingTransfer--IsCopySupported_--_1_--dtor$0.c)
 *     ?LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1803532B0 (-LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::LinkItem_::_1_::dtor$0 @ 0x1803533BC (_CDelegatingTransfer--LinkItem_--_1_--dtor$0.c)
 *     ?MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180353430 (-MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::MoveItem_::_1_::dtor$0 @ 0x180353571 (_CDelegatingTransfer--MoveItem_--_1_--dtor$0.c)
 *     ?OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803535F0 (-OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     _CDelegatingTransfer::OpenItem_::_1_::dtor$0 @ 0x1803536F5 (_CDelegatingTransfer--OpenItem_--_1_--dtor$0.c)
 *     ?RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180353820 (-RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::RecycleItem_::_1_::dtor$0 @ 0x180353925 (_CDelegatingTransfer--RecycleItem_--_1_--dtor$0.c)
 *     ?RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180353A70 (-RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     _CDelegatingTransfer::RemoveItem_::_1_::dtor$0 @ 0x180353B60 (_CDelegatingTransfer--RemoveItem_--_1_--dtor$0.c)
 *     ?RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x180353BB0 (-RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::RenameItem_::_1_::dtor$0 @ 0x180353CEA (_CDelegatingTransfer--RenameItem_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
