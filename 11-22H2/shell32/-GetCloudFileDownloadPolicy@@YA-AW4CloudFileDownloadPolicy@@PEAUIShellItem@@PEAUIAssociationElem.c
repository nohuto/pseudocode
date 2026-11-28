/*
 * XREFs of ?GetCloudFileDownloadPolicy@@YA?AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElement@@@Z @ 0x1804132C0
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18007C6F0 (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnava.c)
 * Callees:
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800C68F4 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1802BCE8C (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsFullHydrationAvailable@@YA_NPEAUIShellItem@@@Z @ 0x18041389C (-IShellItem_IsFullHydrationAvailable@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall GetCloudFileDownloadPolicy(struct IShellItem *a1, __int64 a2)
{
  bool IsFullHydrationAvailable; // bl
  bool v5; // al
  bool v6; // zf
  __int64 result; // rax

  if ( !a1 || IsFolderNotStreamItem(a1) || !IShellItem_IsPartialCloudFilePlaceholder(a1) )
    return 0LL;
  IsFullHydrationAvailable = IShellItem_IsFullHydrationAvailable(a1);
  v5 = (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 393246LL, 0LL) >= 0;
  if ( !IsFullHydrationAvailable )
    return 1LL;
  v6 = !v5;
  result = 2LL;
  if ( !v6 )
    return 1LL;
  return result;
}
