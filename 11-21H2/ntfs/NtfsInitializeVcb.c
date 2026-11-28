/*
 * XREFs of NtfsInitializeVcb @ 0x1C015D59C
 * Callers:
 *     NtfsInitializeDevice @ 0x1C015DFFC (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsInitHashSegment @ 0x1C015DF84 (NtfsInitHashSegment.c)
 *     NtfsDeviceIoControlAsync @ 0x1C02935F8 (NtfsDeviceIoControlAsync.c)
 */

_DWORD *__fastcall NtfsInitializeVcb(__int64 a1, _DWORD *a2, void *a3, __int64 a4)
{
  _DWORD *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rdi
  PVOID PoolWithTag; // rax
  unsigned int v13; // ebx
  size_t v14; // r8
  __int64 v15; // r15
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  PVOID MappingAddress; // rax
  PVOID v20; // rax
  __int64 v21; // rax
  _DWORD *result; // rax
  __int64 v23; // rdx
  int v24; // [rsp+68h] [rbp+10h] BYREF

  memset(a2, 0, 0x2D80uLL);
  *a2 = 763365121;
  *((_QWORD *)a2 + 2) = a2 + 2;
  *((_QWORD *)a2 + 1) = a2 + 2;
  ObfReferenceObject(a3);
  *((_QWORD *)a2 + 31) = a4;
  *((_QWORD *)a2 + 28) = a3;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 16) + 52LL) & 1) != 0 )
    SetFlagInterlocked(a2 + 1, 4u);
  SetFlagInterlocked(a2 + 1, 1u);
  *((_QWORD *)a2 + 666) = a2 + 1330;
  *((_QWORD *)a2 + 665) = a2 + 1330;
  a2[1322] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1324), SynchronizationEvent, 0);
  a2[1334] = 0;
  *((_QWORD *)a2 + 672) = a2 + 1342;
  *((_QWORD *)a2 + 671) = a2 + 1342;
  KeInitializeEvent((PRKEVENT)(a2 + 1336), SynchronizationEvent, 0);
  *((_QWORD *)a2 + 660) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 673);
  *((_QWORD *)a2 + 246) = a2 + 490;
  v8 = a2 + 520;
  *((_QWORD *)a2 + 245) = a2 + 490;
  *((_QWORD *)a2 + 261) = a2 + 520;
  *((_QWORD *)a2 + 248) = a2 + 494;
  *((_QWORD *)a2 + 247) = a2 + 494;
  *((_QWORD *)a2 + 263) = a2 + 524;
  *((_QWORD *)a2 + 262) = a2 + 524;
  *((_QWORD *)a2 + 265) = a2 + 528;
  *((_QWORD *)a2 + 264) = a2 + 528;
  *((_QWORD *)a2 + 267) = a2 + 532;
  *((_QWORD *)a2 + 266) = a2 + 532;
  *((_QWORD *)a2 + 260) = a2 + 520;
  a2[498] = 1;
  *((_QWORD *)a2 + 250) = 0LL;
  a2[502] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 84, SynchronizationEvent, 0);
  v9 = a2 + 512;
  v10 = 4LL;
  do
  {
    *v9 = v8;
    v8 += 4;
    ++v9;
    --v10;
  }
  while ( v10 );
  *((_QWORD *)a2 + 679) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 615) = a2 + 1228;
  *((_QWORD *)a2 + 614) = a2 + 1228;
  KeInitializeEvent((PRKEVENT)(a2 + 454), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 460), NotificationEvent, 0);
  a2[382] = 992;
  v11 = a2 + 402;
  *((_QWORD *)a2 + 200) = a2 + 398;
  *((_QWORD *)a2 + 199) = a2 + 398;
  *((_QWORD *)a2 + 202) = a2 + 402;
  *((_QWORD *)a2 + 201) = a2 + 402;
  ExInitializeResourceLite((PERESOURCE)(a2 + 540));
  ExInitializeResourceLite((PERESOURCE)(a2 + 578));
  ExInitializeResourceLite((PERESOURCE)a2 + 66);
  ExInitializeResourceLite((PERESOURCE)(a2 + 1750));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2872));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1988));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2024));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2654));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2628));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2810));
  *((_QWORD *)a2 + 82) = 0LL;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 166));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 180));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 144));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1364));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1380));
  KeInitializeEvent((PRKEVENT)(a2 + 158), NotificationEvent, 1u);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 336),
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFcbTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsAllocateFcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  FsRtlInitializeTunnelCache((TUNNEL *)(a2 + 1176));
  KeInitializeEvent((PRKEVENT)(a2 + 1348), NotificationEvent, 0);
  *((_QWORD *)a2 + 1059) = a2 + 2116;
  *((_QWORD *)a2 + 1058) = a2 + 2116;
  *((_QWORD *)a2 + 1064) = a2 + 2126;
  *((_QWORD *)a2 + 1063) = a2 + 2126;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 2130));
  *((_QWORD *)a2 + 1057) = a2;
  *((_QWORD *)a2 + 1056) = NtfsFspClose;
  *((_QWORD *)a2 + 182) = a2 + 362;
  *((_QWORD *)a2 + 1054) = 0LL;
  *((_QWORD *)a2 + 181) = a2 + 362;
  FsRtlNotifyInitializeSync((PNOTIFY_SYNC *)a2 + 183);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)532, 704LL * (unsigned int)NtfsNumberProcessors, 0x7346744Eu);
  v13 = NtfsNumberProcessors;
  v14 = 704LL * (unsigned int)NtfsNumberProcessors;
  *((_QWORD *)a2 + 101) = PoolWithTag;
  v15 = v13;
  memset(PoolWithTag, 0, v14);
  if ( v13 )
  {
    v16 = 0LL;
    do
    {
      *(_WORD *)(v16 + *((_QWORD *)a2 + 101)) = 1;
      *(_WORD *)(*((_QWORD *)a2 + 101) + v16 + 2) = 1;
      *(_DWORD *)(*((_QWORD *)a2 + 101) + v16 + 4) = 704;
      v16 += 704LL;
      --v15;
    }
    while ( v15 );
  }
  *((_QWORD *)a2 + 1037) = 0LL;
  *((_QWORD *)a2 + 1040) = a2 + 2082;
  *((_WORD *)a2 + 4157) = 15;
  *((_QWORD *)a2 + 1045) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 1047) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 1049) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 1051) = 0x7FFFFFFFFFFFFFFFLL;
  FsRtlInitializeBaseMcbEx((PBASE_MCB)(a2 + 466), PoolType, 1u);
  memset(a2 + 1248, 0, 0x118uLL);
  NtfsInitHashSegment(a2 + 1248, 0LL);
  a2[1248] = 1024;
  *((_QWORD *)a2 + 626) = 0LL;
  *((_QWORD *)a2 + 612) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x60uLL, 0x5666744Eu);
  if ( (a2[1] & 4) != 0 )
  {
    v23 = *((_QWORD *)a2 + 28);
    v24 = 0;
    NtfsDeviceIoControlAsync(a1, v23, 477184LL, &v24, 4);
    a2[607] = v24;
  }
  a2[1356] = 32;
  FsRtlInitializeBaseMcbEx((PBASE_MCB)(a2 + 410), PoolType, 1u);
  FsRtlInitializeBaseMcbEx((PBASE_MCB)a2 + 71, PoolType, 1u);
  *((_QWORD *)a2 + 208) = 0LL;
  v17 = a2 + 406;
  v18 = *(_QWORD *)v11;
  if ( *(_DWORD **)(*(_QWORD *)v11 + 8LL) != v11 )
    __fastfail(3u);
  *v17 = v18;
  *((_QWORD *)a2 + 204) = v11;
  *(_QWORD *)(v18 + 8) = v17;
  *(_QWORD *)v11 = v17;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 219);
  *((_QWORD *)a2 + 225) = a2;
  *((_QWORD *)a2 + 221) = a2 + 440;
  *((_QWORD *)a2 + 220) = a2 + 440;
  *((_QWORD *)a2 + 222) = 0LL;
  *((_QWORD *)a2 + 224) = NtfsMarkUnusedContextPreTrimWorkItemProcessing;
  MappingAddress = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 681) = MappingAddress;
  if ( !MappingAddress )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x220315u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229013LL);
  }
  v20 = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 689) = v20;
  if ( !v20 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x22031Au);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229018LL);
  }
  *((_QWORD *)a2 + 697) = &dword_1C00A44F0;
  *((_QWORD *)a2 + 702) = a2 + 1402;
  *((_QWORD *)a2 + 701) = a2 + 1402;
  KeInitializeEvent((PRKEVENT)(a2 + 1408), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1424), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)a2 + 236, NotificationEvent, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 700);
  a2[1407] |= 0xAu;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1438));
  *((_QWORD *)a2 + 727) = a2 + 1452;
  *((_QWORD *)a2 + 726) = a2 + 1452;
  a2[1610] = 1;
  *((_QWORD *)a2 + 806) = 0LL;
  a2[1614] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1616), SynchronizationEvent, 0);
  a2[1594] = 1;
  *((_QWORD *)a2 + 798) = 0LL;
  a2[1598] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1600), SynchronizationEvent, 0);
  a2[1580] = 1;
  *((_QWORD *)a2 + 791) = 0LL;
  a2[1584] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1586), SynchronizationEvent, 0);
  KeInitializeMutex((PRKMUTEX)(a2 + 1632), 0);
  KeInitializeEvent((PRKEVENT)a2 + 271, NotificationEvent, 1u);
  a2[1560] = 1;
  *((_QWORD *)a2 + 781) = 0LL;
  a2[1564] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 261, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)a2 + 59,
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareTxfFcbTableEntries,
    TxfAllocateTxfFcbTableEntry,
    TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)a2 + 56,
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareTxfRmcbTableEntries,
    TxfAllocateTxfRmcbTableEntry,
    TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)a2 + 57,
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    a2 + 38);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)a2 + 58,
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    a2 + 40);
  a2[1646] = 1;
  *((_QWORD *)a2 + 824) = 0LL;
  a2[1650] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1652), SynchronizationEvent, 0);
  *((_BYTE *)a2 + 6640) = 0;
  KeInitializeEvent((PRKEVENT)a2 + 277, SynchronizationEvent, 0);
  v21 = NtfsReserveStackTxfFlush;
  a2[1625] |= 2u;
  *((_QWORD *)a2 + 834) = v21;
  *((_QWORD *)a2 + 715) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x7346744Eu);
  *((_QWORD *)a2 + 716) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x7346744Eu);
  if ( (dword_1C00A41D0 & 0x80000) != 0 )
    *((_BYTE *)a2 + 5585) = 1;
  KeInitializeEvent((PRKEVENT)a2 + 279, NotificationEvent, 0);
  a2[1848] = 1;
  *((_QWORD *)a2 + 925) = 0LL;
  a2[1852] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 309, SynchronizationEvent, 0);
  a2[2901] = -1;
  *((_WORD *)a2 + 3725) = 75;
  result = a2 + 128;
  a2[1956] = 3;
  a2[1715] = 1;
  a2[2016] = 0;
  *((_QWORD *)a2 + 65) = a2 + 128;
  *((_QWORD *)a2 + 64) = a2 + 128;
  return result;
}
