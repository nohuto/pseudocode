/*
 * XREFs of NtfsDereferenceSharedSecurity
 * Callers:
 *     AddCachedSharedSecurityUnsafe
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsCanAdministerVolume
 *     NtfsCreateNewFile
 *     NtfsDerefExportedSecurityDescriptor
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsGetEffectiveAccess
 *     NtfsModifySecurity
 *     NtfsNotifyAccessCheck
 *     NtfsPurgeSharedSecurity
 *     NtfsQuerySecurity
 *     NtfsRepairStandardInformationSecurityId
 *     NtfsUpgradeFileSecurity
 *     NtOfsPurgeSecurityCache
 *     TxfAccessCheck
 *     TxfDoModifySecurityWork
 *     TxfModifySecurity
 *     TxfNewFileCreate
 *     TxfSecureMetadata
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
    {
      __fastfail(0xEu);
    }
    ExFreePoolWithTag((PVOID)v1, 0);
  }
}
