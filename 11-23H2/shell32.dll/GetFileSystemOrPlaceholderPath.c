/*
 * XREFs of ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 * Callers:
 *     ?_CheckSourceOrItemAccess@CFSTransfer@@AEAAJKPEAUIShellItem@@@Z
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z
 *     _lambda_0357219cf5d3270c567d0431a358e121_::operator()
 * Callees:
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetFileSystemOrPlaceholderPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  unsigned int v4; // edi

  *a2 = 0LL;
  v4 = -2147023728;
  if ( IsFileSystemItem(a1) || IShellItem_ArePlaceholderFlagsClear(a1, PS_FULL_PRIMARY_STREAM_AVAILABLE) )
  {
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a1->lpVtbl->GetDisplayName)(
             a1,
             2147647488LL,
             a2);
  }
  return v4;
}
