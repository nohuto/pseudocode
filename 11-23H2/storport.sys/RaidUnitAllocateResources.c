/*
 * XREFs of RaidUnitAllocateResources
 * Callers:
 *     RaidCreateUnit
 * Callees:
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     RaidAllocatePool
 *     RaidInitializeDeviceQueue
 *     RaidUnitFreeResources
 *     RaidZeroXrb
 *     RaInitializeTagList
 *     StorAllocateContiguousIoResources
 *     StorCreateEventQueue
 *     StorEnableSortedEventQueue
 */

__int64 __fastcall RaidUnitAllocateResources(__int64 a1)
{
  __int64 v2; // rbp
  int EventQueue; // ebx
  __int64 v4; // rax
  int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // rax
  unsigned int v8; // eax
  PVOID Pool; // rax
  USHORT CurrentNodeNumber; // ax
  PSLIST_ENTRY v12; // rax
  int v13; // r14d
  unsigned int v14; // edi
  unsigned int v15; // ebx
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rdx
  SIZE_T v19; // rcx
  _QWORD *ContiguousIoResources; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rbx
  PIO_WORKITEM WorkItem; // rax
  PIO_WORKITEM v24; // rax
  _DEVICE_OBJECT *v25; // rcx
  PIO_WORKITEM v26; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax

  Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage();
  Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage();
  v2 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 1744) = -1;
  *(_DWORD *)(a1 + 968) = 0x10000000;
  KeInitializeEvent((PRKEVENT)(a1 + 464), SynchronizationEvent, 0);
  KeInitializeDpc((PRKDPC)(a1 + 1240), (PKDEFERRED_ROUTINE)RaidUnitRestartQueueDpcRoutine, *(PVOID *)(a1 + 8));
  KeInitializeDpc((PRKDPC)(a1 + 1048), (PKDEFERRED_ROUTINE)RaidUnitPendingDpcRoutine, *(PVOID *)(a1 + 8));
  KeInitializeTimer((PKTIMER)(a1 + 984));
  KeInitializeTimer((PKTIMER)(a1 + 1112));
  KeInitializeDpc((PRKDPC)(a1 + 1176), (PKDEFERRED_ROUTINE)RaidUnitPauseTimerDpcRoutine, *(PVOID *)(a1 + 8));
  KeSetCoalescableTimer((PKTIMER)(a1 + 984), (LARGE_INTEGER)-20000000LL, 0x7D0u, 0x12Cu, (PKDPC)(a1 + 1048));
  EventQueue = StorCreateEventQueue((_QWORD *)(a1 + 504));
  if ( EventQueue < 0 )
  {
    goto LABEL_11;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 && (*(_BYTE *)(v4 + 564) & 0x10) != 0 )
  {
    StorEnableSortedEventQueue(*(int **)(a1 + 504), 0);
  }
  if ( !(unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage() || !IsUniqueTaggingEnabled(v2) )
  {
    EventQueue = RaInitializeTagList(a1 + 512, *(_DWORD *)(v2 + 552) + 1, *(void **)(a1 + 8));
    if ( EventQueue < 0 )
    {
      goto LABEL_11;
    }
  }
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 40));
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1840));
  v5 = *(_DWORD *)(v2 + 552);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 896LL);
  v7 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 848) = 0;
  *(_QWORD *)(a1 + 640) = v7;
  *(_QWORD *)(a1 + 648) = RaUnitStartIo;
  RaidInitializeDeviceQueue((_DWORD *)(a1 + 656), v6, v5);
  v8 = *(_DWORD *)(v2 + 480);
  if ( v8 )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v8, 0x45556152u, *(void **)(a1 + 8));
    *(_QWORD *)(a1 + 16) = Pool;
    if ( !Pool )
    {
      EventQueue = -1073741801;
LABEL_11:
      RaidUnitFreeResources(a1);
      return (unsigned int)EventQueue;
    }
  }
  if ( !(unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage() || !IsUniqueTaggingEnabled(v2) )
  {
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    v12 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 512) + ((unsigned __int64)CurrentNodeNumber << 6)));
    if ( !v12 )
    {
      v13 = 0;
      v14 = KeQueryHighestNodeNumber() + 1;
      while ( 1 )
      {
        v15 = 0;
        if ( v14 )
        {
          break;
        }
LABEL_19:
        if ( ++v13 == 10 )
        {
          goto LABEL_22;
        }
      }
      while ( 1 )
      {
        v12 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 512) + ((unsigned __int64)v15 << 6)));
        if ( v12 )
        {
          break;
        }
        if ( ++v15 >= v14 )
        {
          goto LABEL_19;
        }
      }
    }
    v16 = *((_DWORD *)&v12->Next + 2);
    if ( v16 == -1 )
    {
      goto LABEL_22;
    }
    *(_DWORD *)(a1 + 1744) = v16;
  }
  v17 = *(_QWORD *)(a1 + 24);
  v18 = ((*(_DWORD *)(v17 + 484) + 7) & 0xFFFFFFF8) + 1104;
  v19 = ((*(_DWORD *)(v17 + 484) + 7) & 0xFFFFFFF8) + 1248;
  if ( *(_BYTE *)(v2 + 442) != 1 )
  {
    v19 = (unsigned int)v18;
  }
  ContiguousIoResources = StorAllocateContiguousIoResources(v19, v18, v2);
  v22 = ContiguousIoResources;
  if ( !ContiguousIoResources )
  {
    goto LABEL_22;
  }
  *(_QWORD *)(a1 + 1760) = ContiguousIoResources + 6;
  *(_QWORD *)(a1 + 1768) = ContiguousIoResources + 106;
  *(_QWORD *)(a1 + 1752) = ContiguousIoResources + 138;
  RaidZeroXrb((__int64)(ContiguousIoResources + 6), v21, 0, 0LL);
  if ( *(_BYTE *)(v2 + 442) == 1 )
  {
    *((_DWORD *)v22 + 198) = 144;
    v22[101] = (char *)v22 + ((*(_DWORD *)(*(_QWORD *)(a1 + 24) + 484LL) + 7) & 0xFFFFFFF8) + 1104;
  }
  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 8));
  *(_QWORD *)(a1 + 1896) = WorkItem;
  if ( !WorkItem )
  {
    goto LABEL_22;
  }
  v24 = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 8));
  *(_QWORD *)(a1 + 1912) = v24;
  if ( !v24
    || (v25 = *(_DEVICE_OBJECT **)(a1 + 8),
        *(_QWORD *)(a1 + 1920) = 0LL,
        *(_DWORD *)(a1 + 1928) = 0,
        v26 = IoAllocateWorkItem(v25),
        (*(_QWORD *)(a1 + 1936) = v26) == 0LL)
    || (CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'OPaR'),
        (*(_QWORD *)(a1 + 1784) = CacheAwareRundownProtection) == 0LL) )
  {
LABEL_22:
    EventQueue = -1073741670;
    goto LABEL_11;
  }
  ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
  return 0LL;
}
