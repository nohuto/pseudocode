/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor @ 0x1C00E381C
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0030D38 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C0032A3C (TxfSecureMetadata.c)
 *     NtfsModifySecurity @ 0x1C00CDEE0 (NtfsModifySecurity.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00CEB34 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00E3680 (NtfsCacheSharedSecurityForCreate.c)
 *     TxfDoModifySecurityWork @ 0x1C027DD34 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00057C4 (NtfsDereferenceSharedSecurity.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C002859C (NtfsReleaseExclusiveScbIfOwned.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00CED88 (AddCachedSharedSecurityUnsafe.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00E39A0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0131820 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityByDescriptor(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v8; // rcx
  ULONG IsResourceAcquiredSharedLite; // r15d
  __int64 v10; // r9
  __int64 SharedSecurityFromDescriptorUnsafe; // rdi

  v8 = *(_QWORD *)(a1 + 96);
  if ( !*(_QWORD *)(v8 + 104) )
    return 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 664));
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 176LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  LOBYTE(v10) = a4;
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a2, a3, v10, 1, 0LL);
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
