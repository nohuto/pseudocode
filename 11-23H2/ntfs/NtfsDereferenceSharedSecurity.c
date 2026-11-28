/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C001D354
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0028E88 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C0033964 (TxfSecureMetadata.c)
 *     NtfsNotifyAccessCheck @ 0x1C00C9BB0 (NtfsNotifyAccessCheck.c)
 *     NtfsQuerySecurity @ 0x1C00F7FA4 (NtfsQuerySecurity.c)
 *     TxfAccessCheck @ 0x1C010D360 (TxfAccessCheck.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0112620 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsModifySecurity @ 0x1C0146B90 (NtfsModifySecurity.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C01472C4 (AddCachedSharedSecurityUnsafe.c)
 *     NtOfsPurgeSecurityCache @ 0x1C016CF8C (NtOfsPurgeSecurityCache.c)
 *     TxfModifySecurity @ 0x1C018D708 (TxfModifySecurity.c)
 *     TxfNewFileCreate @ 0x1C018F9C8 (TxfNewFileCreate.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C01DF930 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C0201150 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsPurgeSharedSecurity @ 0x1C02597AC (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0265B64 (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C028B0C0 (TxfDoModifySecurityWork.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDereferenceSharedSecurity(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // r8
  signed __int32 v2; // eax
  bool v3; // cc
  signed __int32 v4; // eax

  v1 = *a1;
  *a1 = 0LL;
  v2 = _InterlockedExchangeAdd(v1, 0xFFFFFFFF);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
      __fastfail(0xEu);
    ExFreePoolWithTag((PVOID)v1, 0);
  }
}
