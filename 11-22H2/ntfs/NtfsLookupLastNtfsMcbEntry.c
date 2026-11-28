/*
 * XREFs of NtfsLookupLastNtfsMcbEntry @ 0x1C0016464
 * Callers:
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     OpenAttributeForRestart @ 0x1C0156514 (OpenAttributeForRestart.c)
 *     NtfsInitializeMftZone @ 0x1C01921F8 (NtfsInitializeMftZone.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsLookupLastNtfsMcbEntry(__int64 a1, LONGLONG *a2, LONGLONG *a3)
{
  char v6; // di
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // r14

  v6 = 0;
  v7 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  v8 = *(_QWORD *)(a1 + 24);
  v9 = 32LL * (unsigned int)(*(_DWORD *)(a1 + 12) - 1);
  v10 = *(_QWORD *)(v9 + v8 + 16);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v9 + v8);
    if ( FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v10 + 40), a2, a3) )
    {
      *a2 += v11;
    }
    else
    {
      *a2 = *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a1 + 12) - 1) + *(_QWORD *)(a1 + 24) + 8);
      *a3 = -1LL;
    }
    v6 = 1;
  }
  else
  {
    *a3 = -1LL;
  }
  ExReleaseAutoExpandPushLockShared(v7, 0LL);
  return v6;
}
