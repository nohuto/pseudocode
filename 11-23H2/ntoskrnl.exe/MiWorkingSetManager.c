/*
 * XREFs of MiWorkingSetManager
 * Callers:
 *     KeBalanceSetManager
 *     MiPartitionWorkingSetManager
 * Callees:
 *     __security_check_cookie
 *     ExQueueWorkItemToPartition
 *     KePulseEvent
 *     KeQueryUnbiasedInterruptTime
 *     KeSetEvent
 *     memset
 *     MiAdjustCachedStacks
 *     MiAdjustModifiedPageLoad
 *     MiAdjustPteBins
 *     MiCheckLogPinDriverAddresses
 *     MiEmptyDecayClusterTimers
 *     MiFreeUnusedSlabPages
 *     MiHandleForceTrimWorkingSets
 *     MiLogPeriodicTelemetry
 *     MiNumberWsSwapPagefiles
 *     MiProcessWorkingSets
 *     MiPruneProcessLargePageCaches
 *     MiQueueExtentPfnDeletion
 *     MiReclaimUnusedUltraMdlMaps
 *     MiReleaseSystemCacheView
 *     MiScanPagefiles
 *     MiScheduleZeroPageThreads
 *     MiSignalLargePageRebuild
 *     MiWakeBadPageSignalThread
 *     MiWakePageZeroing
 *     PsReferencePartitionSafe
 */

LARGE_INTEGER __fastcall MiWorkingSetManager(unsigned __int64 a1, int a2)
{
  __int64 v4; // rdi
  int v5; // ebp
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  char v10; // si
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v12; // r9
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  signed __int32 v16[8]; // [rsp+0h] [rbp-B8h] BYREF
  _BYTE v17[112]; // [rsp+20h] [rbp-98h] BYREF

  memset(v17, 0, sizeof(v17));
  v4 = *(_QWORD *)(a1 + 16920);
  v5 = 0;
  if ( !*(_QWORD *)(v4 + 88) )
  {
    *(_QWORD *)(v4 + 88) = KeGetCurrentThread();
  }
  MiWakePageZeroing(a1, 0LL, 2);
  if ( (unsigned __int16 *)a1 == MiSystemPartition )
  {
    MiReclaimUnusedUltraMdlMaps();
    MiCheckLogPinDriverAddresses();
    MiWakeBadPageSignalThread();
  }
  MiEmptyDecayClusterTimers(a1);
  MiFreeUnusedSlabPages(a1);
  MiPruneProcessLargePageCaches(a1, 1);
  MiReleaseSystemCacheView(a1, 0LL);
  v6 = *(_DWORD *)(v4 + 32) + 1;
  *(_DWORD *)(v4 + 32) = v6;
  if ( v6 == *(_DWORD *)(v4 + 36) )
  {
    v7 = *(_DWORD *)(v4 + 24);
    *(_DWORD *)(v4 + 32) = 0;
    v8 = ((_BYTE)v7 + 1) & 0xF;
    *(_DWORD *)(v4 + 24) = v8;
    v9 = ((_BYTE)v8 - 8) & 0xF;
    if ( *(_QWORD *)(88 * v9 + a1 + 5312) )
    {
      KeSetEvent((PRKEVENT)(a1 + 24 * (v9 + 293)), 0, 0);
    }
  }
  if ( (unsigned __int16 *)a1 == MiSystemPartition && !a2 )
  {
    KePulseEvent(&stru_140C69890, 0, 0);
  }
  MiLogPeriodicTelemetry(a1);
  v17[4] = 1;
  while ( 1 )
  {
    v10 = v17[4];
    MiProcessWorkingSets((unsigned __int16 *)a1, (__int64)v17);
    if ( (*(_DWORD *)(v4 + 40) & 0x400) != 0 )
    {
      MiHandleForceTrimWorkingSets(a1);
    }
    if ( v17[4] == 1 )
    {
      break;
    }
    if ( v10 == v17[4] )
    {
      v17[4] = 1;
      ++*(_DWORD *)(v4 + 2576);
    }
    else
    {
      MiAdjustModifiedPageLoad(a1, *(_QWORD *)(v4 + 2336), *(_DWORD *)(v4 + 120));
      ++*(_DWORD *)(v4 + 2572);
      MiScanPagefiles(a1);
      v5 = 1;
    }
  }
  if ( (unsigned __int16 *)a1 == MiSystemPartition )
  {
    MiAdjustPteBins();
    if ( byte_140C657EA )
    {
      MiQueueExtentPfnDeletion(0LL);
    }
  }
  MiAdjustCachedStacks((_SLIST_HEADER *)a1);
  if ( !v5 )
  {
    MiAdjustModifiedPageLoad(a1, *(_QWORD *)(v4 + 2336), *(_DWORD *)(v4 + 120));
    MiScanPagefiles(a1);
  }
  if ( (unsigned int)MiNumberWsSwapPagefiles(a1) )
  {
    if ( !*(_QWORD *)(a1 + 1112) )
    {
      _InterlockedOr(v16, 0);
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      if ( UnbiasedInterruptTime - *(_QWORD *)(a1 + 1120) >= 0x861C46800LL )
      {
        if ( byte_140C67F01 )
        {
          *(_QWORD *)(a1 + 1120) = UnbiasedInterruptTime - 33000000000LL;
        }
        else if ( PsReferencePartitionSafe(*(_QWORD *)(a1 + 200)) )
        {
          v12 = *(_QWORD *)(a1 + 200);
          *(_QWORD *)(a1 + 1088) = 0LL;
          *(_QWORD *)(a1 + 1104) = MiTrimUnusedPageFileRegionsWorker;
          *(_QWORD *)(a1 + 1112) = a1;
          ExQueueWorkItemToPartition((_QWORD *)(a1 + 1088), 3, 0xFFFFFFFF, v12);
        }
      }
    }
  }
  v13 = *(_QWORD *)(a1 + 17600);
  v14 = *(_QWORD *)(a1 + 17824);
  if ( v13 > v14 && v13 - v14 >= 0x320 )
  {
    KeSetEvent((PRKEVENT)(a1 + 832), 0, 0);
  }
  MiSignalLargePageRebuild(a1);
  return MiScheduleZeroPageThreads(a1);
}
