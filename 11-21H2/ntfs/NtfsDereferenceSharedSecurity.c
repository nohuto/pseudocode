/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C00057C4
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0030D38 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C0032A3C (TxfSecureMetadata.c)
 *     NtfsModifySecurity @ 0x1C00CDEE0 (NtfsModifySecurity.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00CED88 (AddCachedSharedSecurityUnsafe.c)
 *     TxfAccessCheck @ 0x1C00DE810 (TxfAccessCheck.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E381C (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsQuerySecurity @ 0x1C00EAE40 (NtfsQuerySecurity.c)
 *     NtOfsPurgeSecurityCache @ 0x1C015C1A4 (NtOfsPurgeSecurityCache.c)
 *     TxfModifySecurity @ 0x1C016DC64 (TxfModifySecurity.c)
 *     TxfNewFileCreate @ 0x1C0186A28 (TxfNewFileCreate.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C02511B0 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0251BD0 (NtfsNotifyTraverseCheck.c)
 *     NtfsPurgeSharedSecurity @ 0x1C0251F5C (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C025DFC8 (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C027DD34 (TxfDoModifySecurityWork.c)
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
