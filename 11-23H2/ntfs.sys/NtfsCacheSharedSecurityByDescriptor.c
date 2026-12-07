/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsCacheSharedSecurityForCreate
 *     NtfsModifySecurity
 *     NtfsUpgradeFileSecurity
 *     TxfDoModifySecurityWork
 *     TxfSecureMetadata
 * Callees:
 *     AddCachedSharedSecurityUnsafe
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     GetSharedSecurityFromDescriptorUnsafe
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDereferenceSharedSecurity
 *     NtfsReleaseExclusiveScbIfOwned
 *     NtfsReleaseFcbEx
 */

volatile signed __int32 *__fastcall NtfsCacheSharedSecurityByDescriptor(
        __int64 a1,
        void *a2,
        ULONG a3,
        char a4,
        char a5)
{
  __int64 v9; // rcx
  ULONG IsResourceAcquiredSharedLite; // r15d
  volatile signed __int32 *SharedSecurityFromDescriptorUnsafe; // rdi

  v9 = *(_QWORD *)(a1 + 96);
  if ( !*(_QWORD *)(v9 + 104) )
  {
    return 0LL;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 664));
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 176LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a2, a3, a4, a5);
  if ( !*((_DWORD *)SharedSecurityFromDescriptorUnsafe + 3) )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
    *((_DWORD *)SharedSecurityFromDescriptorUnsafe + 3) = GetSecurityIdFromSecurityDescriptorUnsafe(
                                                            (_LIST_ENTRY *)a1,
                                                            (__int64)SharedSecurityFromDescriptorUnsafe);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL));
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL)
                                                                           + 176LL)
                                                               + 104LL)
                                                   + 64LL)) != IsResourceAcquiredSharedLite )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 176LL), 0);
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 96), (__int64)SharedSecurityFromDescriptorUnsafe);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
  return SharedSecurityFromDescriptorUnsafe;
}
