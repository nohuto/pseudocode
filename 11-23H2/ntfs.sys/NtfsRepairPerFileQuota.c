/*
 * XREFs of NtfsRepairPerFileQuota
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCalculateQuotaAdjustment
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsGetOwnerId
 *     NtfsGrowStandardInformation
 *     NtfsInitializeQuotaControlBlock
 *     NtfsLoadSecurityDescriptor
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileQuota
 *     NtfsUpdateStandardInformation
 */

__int64 __fastcall NtfsRepairPerFileQuota(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 v4; // rsi
  NTSTATUS OwnerSecurityDescriptor; // [rsp+34h] [rbp-34h]
  __int64 v7; // [rsp+38h] [rbp-30h] BYREF
  PSID Owner[5]; // [rsp+40h] [rbp-28h] BYREF
  BOOLEAN OwnerDefaulted; // [rsp+88h] [rbp+20h] BYREF

  v7 = 0LL;
  Owner[0] = 0LL;
  v4 = *(_QWORD *)(a2 + 96);
  Owner[1] = (PSID)v4;
  OwnerDefaulted = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 320) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 320) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 320) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 288LL) + 176LL) != a2 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 136), 0);
    *(_DWORD *)(a2 + 264) = 0;
    if ( *(_QWORD *)(a2 + 120) )
    {
      NtfsDereferenceQuotaControlBlock(v4, (PVOID *)(a2 + 120), 0);
    }
    if ( !*(_QWORD *)(a2 + 208) )
    {
      NtfsLoadSecurityDescriptor(a1, a2);
    }
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(
                                (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
                                Owner,
                                &OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != STATUS_MORE_PROCESSING_REQUIRED
        && OwnerSecurityDescriptor != STATUS_END_OF_FILE
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 0x2A1204u);
      }
      NtfsRaiseStatusInternal((__int64)a1, OwnerSecurityDescriptor, 0LL, a2, 2757124LL);
    }
    if ( !Owner[0] )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000005A, 0x2A1209u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC000005A, 0LL, a2, 2757129LL);
    }
    *(_DWORD *)(a2 + 264) = NtfsGetOwnerId(a1, Owner[0], 1, 0LL);
    *(_DWORD *)(a2 + 4) |= 0x10u;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      NtfsUpdateStandardInformation(a1, a2, 0LL);
    }
    else
    {
      NtfsGrowStandardInformation(a1, a2);
    }
    *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(v4, *(_DWORD *)(a2 + 264));
    NtfsCalculateQuotaAdjustment(a1, a2, &v7);
    if ( v7 || (*(_DWORD *)(v4 + 4504) & 0x800) != 0 )
    {
      NtfsUpdateFileQuota((__int64)a1, a2, &v7, 1, 0);
    }
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 176LL), 0);
  }
  return 0LL;
}
