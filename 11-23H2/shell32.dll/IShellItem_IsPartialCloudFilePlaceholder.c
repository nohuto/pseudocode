/*
 * XREFs of ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z
 *     ?GetCloudFileDownloadPolicy@@YA?AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElement@@@Z
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z
 *     ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z
 * Callees:
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z
 *     __security_check_cookie
 */

bool __fastcall IShellItem_IsPartialCloudFilePlaceholder(struct IShellItem *a1)
{
  char v1; // bl
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)IShellItem_GetFilePlaceholderStatus(a1, &v3) >= 0 && (v3 & 8) != 0 )
  {
    return (v3 & 2) == 0;
  }
  return v1;
}
