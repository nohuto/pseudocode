/*
 * XREFs of NtfsRepairPerFileQuota @ 0x1C0254400
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146FC4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C0182FB4 (NtfsGrowStandardInformation.c)
 *     NtfsGetOwnerId @ 0x1C01A5134 (NtfsGetOwnerId.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DF2D0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01DF6FC (NtfsInitializeQuotaControlBlock.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0251924 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsRepairPerFileQuota(__int64 a1, __int64 a2)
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
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 312) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 312) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 312) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 288LL) + 176LL) != a2 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 136), 0);
    *(_DWORD *)(a2 + 256) = 0;
    if ( *(_QWORD *)(a2 + 120) )
      NtfsDereferenceQuotaControlBlock(v4, (PVOID *)(a2 + 120), 0);
    if ( !*(_QWORD *)(a2 + 208) )
      NtfsLoadSecurityDescriptor(a1, a2);
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(
                                (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
                                Owner,
                                &OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != -1073741802
        && OwnerSecurityDescriptor != -1073741807
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 0x2A1204u);
      }
      NtfsRaiseStatusInternal(a1, OwnerSecurityDescriptor, 0, a2, 2757124LL);
    }
    if ( !Owner[0] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000005A, 0x2A1209u);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, a2, 2757129LL);
    }
    *(_DWORD *)(a2 + 256) = NtfsGetOwnerId(a1, Owner[0], 1, 0LL);
    *(_DWORD *)(a2 + 4) |= 0x10u;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      NtfsUpdateStandardInformation(a1, a2, 0LL);
    else
      NtfsGrowStandardInformation(a1, a2);
    *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(v4, *(_DWORD *)(a2 + 256));
    NtfsCalculateQuotaAdjustment(a1, a2, &v7);
    if ( v7 || (*(_DWORD *)(v4 + 4504) & 0x800) != 0 )
      NtfsUpdateFileQuota(a1, 0);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 176LL), 0);
  }
  return 0LL;
}
