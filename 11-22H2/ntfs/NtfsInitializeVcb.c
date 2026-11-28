/*
 * XREFs of NtfsInitializeVcb @ 0x1C016D274
 * Callers:
 *     NtfsInitializeDevice @ 0x1C016E4B0 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsInitHashSegment @ 0x1C016DC5C (NtfsInitHashSegment.c)
 *     NtfsDeviceIoControlAsync @ 0x1C02A0EE4 (NtfsDeviceIoControlAsync.c)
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

  memset(a2, 0, 0x2E80uLL);
  *a2 = 780142337;
  *((_QWORD *)a2 + 2) = a2 + 2;
  *((_QWORD *)a2 + 1) = a2 + 2;
  ObfReferenceObject(a3);
  *((_QWORD *)a2 + 31) = a4;
  *((_QWORD *)a2 + 28) = a3;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 16) + 52LL) & 1) != 0 )
    SetFlagInterlocked(a2 + 1, 4u);
  SetFlagInterlocked(a2 + 1, 1u);
  *((_QWORD *)a2 + 668) = a2 + 1334;
  *((_QWORD *)a2 + 667) = a2 + 1334;
  a2[1326] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1328), SynchronizationEvent, 0);
  a2[1338] = 0;
  *((_QWORD *)a2 + 674) = a2 + 1346;
  *((_QWORD *)a2 + 673) = a2 + 1346;
  KeInitializeEvent((PRKEVENT)(a2 + 1340), SynchronizationEvent, 0);
  *((_QWORD *)a2 + 662) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 675);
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
  *((_QWORD *)a2 + 681) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 617) = a2 + 1232;
  *((_QWORD *)a2 + 616) = a2 + 1232;
  KeInitializeEvent((PRKEVENT)(a2 + 454), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 460), NotificationEvent, 0);
  a2[382] = 992;
  v11 = a2 + 402;
  *((_QWORD *)a2 + 200) = a2 + 398;
  *((_QWORD *)a2 + 199) = a2 + 398;
  *((_QWORD *)a2 + 202) = a2 + 402;
  *((_QWORD *)a2 + 201) = a2 + 402;
  ExInitializeResourceLite((PERESOURCE)(a2 + 540));
  ExInitializeResourceLite((PERESOURCE)(a2 + 582));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1720));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1754));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2936));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1992));
  ExInitializeResourceLite((PERESOURCE)a2 + 78);
  ExInitializeResourceLite((PERESOURCE)(a2 + 2718));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2692));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2874));
  *((_QWORD *)a2 + 82) = 0LL;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 166));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 180));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 144));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1368));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1384));
  KeInitializeEvent((PRKEVENT)(a2 + 158), NotificationEvent, 1u);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 336),
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFcbTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsAllocateFcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  FsRtlInitializeTunnelCache((TUNNEL *)(a2 + 1180));
  KeInitializeEvent((PRKEVENT)(a2 + 1352), NotificationEvent, 0);
  *((_QWORD *)a2 + 1061) = a2 + 2120;
  *((_QWORD *)a2 + 1060) = a2 + 2120;
  *((_QWORD *)a2 + 1066) = a2 + 2130;
  *((_QWORD *)a2 + 1065) = a2 + 2130;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 2134));
  *((_QWORD *)a2 + 1059) = a2;
  *((_QWORD *)a2 + 1058) = NtfsFspClose;
  *((_QWORD *)a2 + 182) = a2 + 362;
  *((_QWORD *)a2 + 1056) = 0LL;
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
  *((_QWORD *)a2 + 1039) = 0LL;
  *((_QWORD *)a2 + 1042) = a2 + 2086;
  *((_WORD *)a2 + 4165) = 15;
  *((_QWORD *)a2 + 1047) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 1049) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 1051) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 1053) = 0x7FFFFFFFFFFFFFFFLL;
  FsRtlInitializeBaseMcbEx((PBASE_MCB)(a2 + 466), PoolType, 1u);
  memset(a2 + 1252, 0, 0x118uLL);
  NtfsInitHashSegment(a2 + 1252, 0LL);
  a2[1252] = 1024;
  *((_QWORD *)a2 + 628) = 0LL;
  *((_QWORD *)a2 + 614) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x60uLL, 0x5666744Eu);
  if ( (a2[1] & 4) != 0 )
  {
    v23 = *((_QWORD *)a2 + 28);
    v24 = 0;
    NtfsDeviceIoControlAsync(a1, v23, 477184LL, &v24, 4);
    a2[611] = v24;
  }
  a2[1360] = 32;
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
  *((_QWORD *)a2 + 683) = MappingAddress;
  if ( !MappingAddress )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x220311u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229009LL);
  }
  v20 = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 691) = v20;
  if ( !v20 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x220316u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229014LL);
  }
  *((_QWORD *)a2 + 699) = &dword_1C00A84D8;
  *((_QWORD *)a2 + 704) = a2 + 1406;
  *((_QWORD *)a2 + 703) = a2 + 1406;
  KeInitializeEvent((PRKEVENT)(a2 + 1412), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)a2 + 238, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1420), NotificationEvent, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 702);
  a2[1411] |= 0xAu;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 103);
  *((_QWORD *)a2 + 729) = a2 + 1456;
  *((_QWORD *)a2 + 728) = a2 + 1456;
  a2[1614] = 1;
  *((_QWORD *)a2 + 808) = 0LL;
  a2[1618] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 270, SynchronizationEvent, 0);
  a2[1598] = 1;
  *((_QWORD *)a2 + 800) = 0LL;
  a2[1602] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1604), SynchronizationEvent, 0);
  a2[1584] = 1;
  *((_QWORD *)a2 + 793) = 0LL;
  a2[1588] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 265, SynchronizationEvent, 0);
  KeInitializeMutex((PRKMUTEX)(a2 + 1636), 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1630), NotificationEvent, 1u);
  a2[1564] = 1;
  *((_QWORD *)a2 + 783) = 0LL;
  a2[1568] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1570), SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1538),
    TxfCompareTxfFcbTableEntries,
    TxfAllocateTxfFcbTableEntry,
    TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1460),
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareTxfRmcbTableEntries,
    TxfAllocateTxfRmcbTableEntry,
    TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1486),
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    a2 + 38);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1512),
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    a2 + 40);
  a2[1650] = 1;
  *((_QWORD *)a2 + 826) = 0LL;
  a2[1654] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 276, SynchronizationEvent, 0);
  *((_BYTE *)a2 + 6656) = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1666), SynchronizationEvent, 0);
  v21 = NtfsReserveStackTxfFlush;
  a2[1629] |= 2u;
  *((_QWORD *)a2 + 836) = v21;
  *((_QWORD *)a2 + 717) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x7346744Eu);
  *((_QWORD *)a2 + 718) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x7346744Eu);
  if ( (dword_1C00A81B8 & 0x80000) != 0 )
    *((_BYTE *)a2 + 5601) = 1;
  KeInitializeEvent((PRKEVENT)(a2 + 1678), NotificationEvent, 0);
  a2[1852] = 1;
  *((_QWORD *)a2 + 927) = 0LL;
  a2[1856] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1858), SynchronizationEvent, 0);
  a2[2965] = -1;
  *((_WORD *)a2 + 3733) = 75;
  result = a2 + 128;
  a2[1960] = 3;
  a2[1719] = 1;
  a2[2020] = 0;
  *((_QWORD *)a2 + 65) = a2 + 128;
  *((_QWORD *)a2 + 64) = a2 + 128;
  return result;
}
