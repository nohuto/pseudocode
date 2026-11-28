/*
 * XREFs of NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0004AA4
 * Callers:
 *     NtfsReleaseAllResources @ 0x1C0004A58 (NtfsReleaseAllResources.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AE18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BE4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025E030 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025FEC0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0260DC0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsReleaseRangeInternal @ 0x1C0021614 (NtfsReleaseRangeInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028C1C (NtfsUnlockFsRtlHeader.c)
 */

void __fastcall NtfsReleaseSingleFileLocksInIrpContext(_QWORD *a1)
{
  __int64 v1; // rbp
  __int64 *v2; // rsi
  __int64 v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx

  v1 = a1[7];
  v2 = a1 + 5;
  v4 = 2LL;
  do
  {
    v5 = *v2;
    if ( *v2 )
    {
      v6 = *v2;
      if ( *(_WORD *)v5 != 1794 )
        v6 = *(_QWORD *)(v5 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
      v7 = a1 + 5;
      v8 = 2LL;
      do
      {
        if ( *v7 == v5 )
          *v7 = 0LL;
        ++v7;
        --v8;
      }
      while ( v8 );
    }
    ++v2;
    --v4;
  }
  while ( v4 );
  if ( v1 )
  {
    NtfsUnlockFsRtlHeader(a1, v1);
    a1[7] = 0LL;
  }
  if ( a1[9] )
  {
    NtfsReleaseRangeInternal(a1 + 8);
    a1[9] = 0LL;
  }
}
