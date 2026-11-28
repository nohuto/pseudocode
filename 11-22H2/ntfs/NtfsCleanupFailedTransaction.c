/*
 * XREFs of NtfsCleanupFailedTransaction @ 0x1C024D780
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C0005C30 (NtfsPrePostIrpInternal.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00297A0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7C4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01899E0 (NtfsCheckpointForLogFileFullCallout.c)
 * Callees:
 *     NtfsFreeRestartTableIndex @ 0x1C001AF50 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbSnapshots @ 0x1C01674F4 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C0206168 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessNewLengthQueue @ 0x1C026F374 (NtfsProcessNewLengthQueue.c)
 */

void __fastcall NtfsCleanupFailedTransaction(__int64 a1, __int64 a2)
{
  char *v3; // r14
  char *i; // rsi
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int *v8; // [rsp+68h] [rbp+10h]

  v3 = 0LL;
  v8 = (unsigned int *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 24) )
  {
    *(_DWORD *)(a1 + 4) &= 0xFFFFEEDF;
    if ( *(_QWORD *)(a1 + 160) != a1 + 160 )
      NtfsDeallocateRecordsComplete(a1);
    *(_QWORD *)(a1 + 176) = 0LL;
    NtfsUpdateScbSnapshots(a1);
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  for ( i = (char *)(a1 + 224); ; i = *(char **)i )
  {
    v5 = *((_QWORD *)i + 1);
    if ( v5 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      if ( (*((_DWORD *)i + 6) & 0x3000) != 0 )
        *(_DWORD *)(v5 + 4) &= ~0x4000u;
      *(_DWORD *)(*(_QWORD *)(v5 + 288) + 248LL) &= ~*((_DWORD *)i + 6);
      v6 = *(_QWORD *)(v5 + 288);
      if ( *(_DWORD *)(v6 + 248) )
        *(_DWORD *)(v6 + 252) |= *((_DWORD *)i + 7);
      else
        *(_DWORD *)(v6 + 252) = 0;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      if ( i == (char *)(a1 + 224) )
      {
        *(_OWORD *)(i + 8) = 0LL;
        *(_OWORD *)(i + 24) = 0LL;
      }
      else
      {
        *(_QWORD *)v3 = *(_QWORD *)i;
        ExFreePoolWithTag(i, 0);
        i = v3;
      }
    }
    if ( !*(_QWORD *)i )
      break;
    v3 = i;
  }
  if ( *v8 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      LOBYTE(a2) = 1;
      NtfsProcessNewLengthQueue(a1, a2);
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 1064LL), 1u);
    NtfsFreeRestartTableIndex(a1, *(_QWORD *)(a1 + 96) + 1064LL, *v8);
    v7 = *(_QWORD *)(a1 + 96);
    if ( !*(_WORD *)(*(_QWORD *)(v7 + 1272) + 4LL) )
      KeSetEvent((PRKEVENT)(v7 + 5408), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 1064LL));
    *v8 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 10768LL));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
  }
  *(_DWORD *)(a1 + 20) = 0;
}
