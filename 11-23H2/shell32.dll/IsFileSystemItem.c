/*
 * XREFs of ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall IsFileSystemItem(struct IShellItem *a1)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-18h] BYREF

  return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a1->lpVtbl->GetAttributes)(
           a1,
           0x40000000LL,
           v2) == 0;
}
