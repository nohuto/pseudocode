/*
 * XREFs of NtfsSetFcbSecurityFromDescriptor @ 0x1C01A9230
 * Callers:
 *     NtfsModifySecurity @ 0x1C00CDEE0 (NtfsModifySecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAssignSecurity @ 0x1C0152390 (NtfsAssignSecurity.c)
 * Callees:
 *     AddCachedSharedSecurityUnsafe @ 0x1C00CED88 (AddCachedSharedSecurityUnsafe.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00E39A0 (GetSharedSecurityFromDescriptorUnsafe.c)
 */

void __fastcall NtfsSetFcbSecurityFromDescriptor(__int64 a1, __int64 a2, void *a3, ULONG a4, char a5)
{
  volatile signed __int32 *SharedSecurityFromDescriptorUnsafe; // rax

  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 664LL));
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a3, a4, a5);
  *(_QWORD *)(a2 + 208) = SharedSecurityFromDescriptorUnsafe;
  if ( *((_DWORD *)SharedSecurityFromDescriptorUnsafe + 3) )
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 96), (__int64)SharedSecurityFromDescriptorUnsafe);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 664LL));
}
