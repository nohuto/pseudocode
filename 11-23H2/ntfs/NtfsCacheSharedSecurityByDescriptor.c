/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor @ 0x1C0112620
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0028E88 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C0033964 (TxfSecureMetadata.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C0112480 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsModifySecurity @ 0x1C0146B90 (NtfsModifySecurity.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C0147014 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C028B0C0 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C001D354 (NtfsDereferenceSharedSecurity.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0028DE8 (NtfsReleaseExclusiveScbIfOwned.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C01127B0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0144338 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C01472C4 (AddCachedSharedSecurityUnsafe.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityByDescriptor(__int64 a1, __int64 a2, unsigned int a3, char a4, char a5)
{
  __int64 v9; // rcx
  ULONG IsResourceAcquiredSharedLite; // r15d
  __int64 v11; // r9
  __int64 SharedSecurityFromDescriptorUnsafe; // rdi

  v9 = *(_QWORD *)(a1 + 96);
  if ( !*(_QWORD *)(v9 + 104) )
    return 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 664));
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 176LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  LOBYTE(v11) = a4;
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a2, a3, v11, a5);
  if ( !*(_DWORD *)(SharedSecurityFromDescriptorUnsafe + 12) )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
    *(_DWORD *)(SharedSecurityFromDescriptorUnsafe + 12) = GetSecurityIdFromSecurityDescriptorUnsafe(a1);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL));
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL)
                                                                           + 176LL)
                                                               + 104LL)
                                                   + 64LL)) != IsResourceAcquiredSharedLite )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 176LL), 0);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 96), SharedSecurityFromDescriptorUnsafe);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
  return SharedSecurityFromDescriptorUnsafe;
}
