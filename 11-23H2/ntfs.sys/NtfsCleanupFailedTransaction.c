/*
 * XREFs of NtfsCleanupFailedTransaction
 * Callers:
 *     NtfsCheckpointForLogFileFullCallout
 *     NtfsCommonClose
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsPrePostIrpInternal
 *     NtfsWriteLog
 * Callees:
 *     NtfsDeallocateRecordsComplete
 *     NtfsFreeRestartTableIndex
 *     NtfsProcessNewLengthQueue
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbSnapshots
 */

void __fastcall NtfsCleanupFailedTransaction(__int64 a1)
{
  char *v2; // r14
  char *i; // rsi
  __int64 v4; // r15
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int *v7; // [rsp+68h] [rbp+10h]

  v2 = 0LL;
  v7 = (unsigned int *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 24) )
  {
    *(_DWORD *)(a1 + 4) &= 0xFFFFEEDF;
    if ( *(_QWORD *)(a1 + 160) != a1 + 160 )
    {
      NtfsDeallocateRecordsComplete((_QWORD *)a1);
    }
    *(_QWORD *)(a1 + 176) = 0LL;
    NtfsUpdateScbSnapshots(a1);
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  for ( i = (char *)(a1 + 224); ; i = *(char **)i )
  {
    v4 = *((_QWORD *)i + 1);
    if ( v4 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
      if ( (*((_DWORD *)i + 6) & 0x3000) != 0 )
      {
        *(_DWORD *)(v4 + 4) &= ~0x4000u;
      }
      *(_DWORD *)(*(_QWORD *)(v4 + 296) + 248LL) &= ~*((_DWORD *)i + 6);
      v5 = *(_QWORD *)(v4 + 296);
      if ( *(_DWORD *)(v5 + 248) )
      {
        *(_DWORD *)(v5 + 252) |= *((_DWORD *)i + 7);
      }
      else
      {
        *(_DWORD *)(v5 + 252) = 0;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
      if ( i == (char *)(a1 + 224) )
      {
        *(_OWORD *)(i + 8) = 0LL;
        *(_OWORD *)(i + 24) = 0LL;
      }
      else
      {
        *(_QWORD *)v2 = *(_QWORD *)i;
        ExFreePoolWithTag(i, 0);
        i = v2;
      }
    }
    if ( !*(_QWORD *)i )
    {
      break;
    }
    v2 = i;
  }
  if ( *v7 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      NtfsProcessNewLengthQueue(a1, 1);
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 1064LL), 1u);
    NtfsFreeRestartTableIndex(a1, *(_QWORD *)(a1 + 96) + 1064LL, *v7);
    v6 = *(_QWORD *)(a1 + 96);
    if ( !*(_WORD *)(*(_QWORD *)(v6 + 1272) + 4LL) )
    {
      KeSetEvent((PRKEVENT)(v6 + 5408), 0, 0);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 1064LL));
    *v7 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 10768LL));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
  }
  *(_DWORD *)(a1 + 20) = 0;
}
