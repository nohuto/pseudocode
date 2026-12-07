/*
 * XREFs of NtfsMoveQuotaOwner
 * Callers:
 *     NtfsModifySecurity
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsGetOwnerId
 *     NtfsInitializeQuotaControlBlock
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileQuota
 */

void __fastcall NtfsMoveQuotaOwner(_LIST_ENTRY *a1, __int64 a2, void *a3, __int64 a4)
{
  NTSTATUS OwnerSecurityDescriptor; // eax
  unsigned int v8; // edi
  int OwnerId; // r12d
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rcx
  BOOLEAN OwnerDefaulted[8]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A0h] BYREF
  PSID Owner; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v17[17]; // [rsp+70h] [rbp-88h] BYREF

  Owner = 0LL;
  OwnerDefaulted[0] = 0;
  if ( *(_QWORD *)(a2 + 120) )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(a3, &Owner, OwnerDefaulted);
    v8 = OwnerSecurityDescriptor;
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != STATUS_MORE_PROCESSING_REQUIRED
        && OwnerSecurityDescriptor != STATUS_END_OF_FILE
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 0x2A0CB5u);
      }
      NtfsRaiseStatusInternal((__int64)a1, v8, 0LL, a2, 2755765LL);
    }
    if ( Owner )
    {
      OwnerId = NtfsGetOwnerId(a1, Owner, 1, 0LL);
      if ( OwnerId != *(_DWORD *)(a2 + 264) )
      {
        memset(v17, 0, 0x58uLL);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL), 0);
        if ( !NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v17) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x8E002A0CEELL, v10, (_DWORD *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x8E002A0CEELL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A0CEEu);
          }
          NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 2755822LL);
        }
        v11 = *(unsigned __int16 *)(v17[0] + 20LL);
        v12 = *(_QWORD *)(v11 + v17[0] + 56);
        v15 = -v12;
        NtfsCleanupAttributeContext(v11, v17);
        NtfsUpdateFileQuota((__int64)a1, a2, &v15, 1, 0);
        if ( a4 )
        {
          *(_QWORD *)a4 = v12;
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(a2 + 120);
          *(_WORD *)(a4 + 16) |= 1u;
        }
        *(_DWORD *)(a2 + 264) = OwnerId;
        *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 96), OwnerId);
        v15 = v12;
        NtfsUpdateFileQuota((__int64)a1, a2, &v15, 1, 1);
        *(_DWORD *)(a2 + 4) |= 0x10u;
        NtfsCleanupAttributeContext(v13, v17);
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL) + 176LL), 0);
      }
    }
  }
}
