/*
 * XREFs of CreateDataObjectFromShellItemArray
 * Callers:
 *     ?Execute@CCommandStoreShimOverIContextMenuCB@@UEAAJXZ
 *     ?GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CExplorerCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateDataObject
 */

HRESULT __fastcall CreateDataObjectFromShellItemArray(struct IShellItemArray *a1, __int64 a2, void **ppv)
{
  if ( a1 )
  {
    return ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, void **))a1->lpVtbl->BindToHandler)(
             a1,
             0LL,
             &BHID_DataObject,
             &GUID_0000010e_0000_0000_c000_000000000046,
             ppv);
  }
  else
  {
    return SHCreateDataObject(0LL, 0, 0LL, 0LL, &GUID_0000010e_0000_0000_c000_000000000046, ppv);
  }
}
