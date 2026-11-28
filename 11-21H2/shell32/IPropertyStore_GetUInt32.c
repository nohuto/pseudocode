/*
 * XREFs of IPropertyStore_GetUInt32 @ 0x18059E918
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x18002A520 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180045A30 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18058ED9C (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetUInt32(__int64 a1, __int64 a2, ULONG *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &propvarIn);
  if ( v4 >= 0 )
  {
    if ( propvarIn.vt )
      v4 = PropVariantToUInt32(&propvarIn, a3);
    else
      v4 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v4;
}
