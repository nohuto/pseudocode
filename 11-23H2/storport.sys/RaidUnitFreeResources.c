/*
 * XREFs of RaidUnitFreeResources
 * Callers:
 *     RaidDeleteUnit
 *     RaidUnitAllocateResources
 * Callees:
 *     IsUniqueTaggingEnabled
 *     RaDeleteTagList
 *     RaidAdapterPoFxIdleComponent
 *     StorDeleteScsiIdentity
 *     StorFreeContiguousIoResources
 *     StorpShutdownRegistryWatch
 *     StorpUninitializePerUnitPerfTelemetry
 */

__int64 __fastcall RaidUnitFreeResources(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int HighestNodeNumber; // r8d
  __int64 v4; // rdx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  void *v9; // rcx
  _IO_WORKITEM *v10; // rcx
  _IO_WORKITEM *v11; // rcx
  _IO_WORKITEM *v12; // rcx
  __int64 v13; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx

  KeCancelTimer((PKTIMER)(a1 + 984));
  KeCancelTimer((PKTIMER)(a1 + 1112));
  KeFlushQueuedDpcs();
  v2 = *(_DWORD *)(a1 + 1744);
  if ( v2 != -1 && !IsUniqueTaggingEnabled(*(_QWORD *)(a1 + 24)) )
  {
    HighestNodeNumber = KeQueryHighestNodeNumber();
    if ( v2 / *(_DWORD *)(a1 + 584) < HighestNodeNumber + 1 )
    {
      HighestNodeNumber = v2 / *(_DWORD *)(a1 + 584);
    }
    ExpInterlockedPushEntrySList(
      (PSLIST_HEADER)(*(_QWORD *)(a1 + 512) + ((unsigned __int64)HighestNodeNumber << 6)),
      (PSLIST_ENTRY)(*(_QWORD *)(a1 + 576) + 16LL * v2));
  }
  v4 = *(_QWORD *)(a1 + 1760);
  if ( v4 )
  {
    StorFreeContiguousIoResources(*(_QWORD *)(a1 + 24), v4 - 48);
  }
  v5 = *(void **)(a1 + 3472);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'INaR');
    *(_QWORD *)(a1 + 3472) = 0LL;
  }
  v6 = *(void **)(a1 + 3464);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'INaR');
    *(_QWORD *)(a1 + 3464) = 0LL;
  }
  v7 = *(void **)(a1 + 504);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'QPaR');
    *(_QWORD *)(a1 + 504) = 0LL;
  }
  v8 = *(_QWORD *)(a1 + 3480);
  if ( v8 )
  {
    StorpShutdownRegistryWatch(v8);
    ExFreePoolWithTag(*(PVOID *)(a1 + 3480), 'WRaR');
    *(_QWORD *)(a1 + 3480) = 0LL;
  }
  StorDeleteScsiIdentity(a1 + 104);
  RaDeleteTagList((__int64 *)a1);
  v9 = *(void **)(a1 + 16);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'EUaR');
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  if ( *(_DWORD *)(a1 + 2292) )
  {
    StorpUninitializePerUnitPerfTelemetry((_QWORD *)a1);
  }
  if ( (*(_BYTE *)(a1 + 448) & 0x10) != 0 )
  {
    IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 8), 2u);
    *(_BYTE *)(a1 + 448) &= ~0x10u;
  }
  v10 = *(_IO_WORKITEM **)(a1 + 1896);
  if ( v10 )
  {
    IoFreeWorkItem(v10);
    *(_QWORD *)(a1 + 1896) = 0LL;
  }
  v11 = *(_IO_WORKITEM **)(a1 + 1912);
  if ( v11 )
  {
    IoFreeWorkItem(v11);
    *(_QWORD *)(a1 + 1912) = 0LL;
  }
  v12 = *(_IO_WORKITEM **)(a1 + 1936);
  if ( v12 )
  {
    IoFreeWorkItem(v12);
    *(_QWORD *)(a1 + 1936) = 0LL;
  }
  v13 = *(_QWORD *)(a1 + 24);
  if ( v13 && *(_QWORD *)(v13 + 4896) && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3512), 0, 1) == 1 )
  {
    RaidAdapterPoFxIdleComponent(*(_QWORD *)(a1 + 24), 0, 0);
  }
  v14 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 1784);
  if ( v14 )
  {
    ExFreeCacheAwareRundownProtection(v14);
    *(_QWORD *)(a1 + 1784) = 0LL;
  }
  v15 = *(void **)(a1 + 1800);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 'WPaR');
    *(_QWORD *)(a1 + 1800) = 0LL;
  }
  v16 = *(void **)(a1 + 3336);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 'TSaR');
    *(_QWORD *)(a1 + 3336) = 0LL;
  }
  v17 = *(void **)(a1 + 3352);
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 'RZaR');
    *(_QWORD *)(a1 + 3352) = 0LL;
  }
  v18 = *(void **)(a1 + 3368);
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 'RZaR');
  }
  v19 = *(void **)(a1 + 3496);
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 'CTaR');
    *(_QWORD *)(a1 + 3496) = 0LL;
  }
  v20 = *(void **)(a1 + 3504);
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 'CTaR');
    *(_QWORD *)(a1 + 3504) = 0LL;
  }
  return 0LL;
}
