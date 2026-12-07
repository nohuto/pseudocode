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

__int64 __fastcall RaidUnitAllocateResources(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  int EventQueue; // ebx
  __int64 v11; // r8
  __int64 v12; // rax
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // eax
  PVOID Pool; // rax
  USHORT CurrentNodeNumber; // ax
  PSLIST_ENTRY v23; // rax
  int v24; // r14d
  unsigned int v25; // edi
  unsigned int v26; // ebx
  int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rdx
  SIZE_T v30; // rcx
  _QWORD *ContiguousIoResources; // rax
  __int64 v32; // rdx
  _QWORD *v33; // rbx
  PIO_WORKITEM WorkItem; // rax
  PIO_WORKITEM v35; // rax
  _DEVICE_OBJECT *v36; // rcx
  PIO_WORKITEM v37; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax

  Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage(a1, a2, a3);
  Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage(v5, v4, v6);
  v7 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 1744) = -1;
  *(_DWORD *)(a1 + 968) = 0x10000000;
  KeInitializeEvent((PRKEVENT)(a1 + 464), SynchronizationEvent, 0);
  KeInitializeDpc((PRKDPC)(a1 + 1240), RaidUnitRestartQueueDpcRoutine, *(PVOID *)(a1 + 8));
  KeInitializeDpc((PRKDPC)(a1 + 1048), RaidUnitPendingDpcRoutine, *(PVOID *)(a1 + 8));
  KeInitializeTimer((PKTIMER)(a1 + 984));
  KeInitializeTimer((PKTIMER)(a1 + 1112));
  KeInitializeDpc((PRKDPC)(a1 + 1176), RaidUnitPauseTimerDpcRoutine, *(PVOID *)(a1 + 8));
  KeSetCoalescableTimer((PKTIMER)(a1 + 984), (LARGE_INTEGER)-20000000LL, 0x7D0u, 0x12Cu, (PKDPC)(a1 + 1048));
  EventQueue = StorCreateEventQueue((_QWORD *)(a1 + 504));
  if ( EventQueue < 0 )
  {
    goto LABEL_11;
  }
  v12 = *(_QWORD *)(a1 + 24);
  if ( v12 && (*(_BYTE *)(v12 + 564) & 0x10) != 0 )
  {
    StorEnableSortedEventQueue(*(int **)(a1 + 504), 0);
  }
  if ( !(unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage(v9, v8, v11)
    || !IsUniqueTaggingEnabled(v7) )
  {
    EventQueue = RaInitializeTagList(a1 + 512, *(_DWORD *)(v7 + 552) + 1, *(void **)(a1 + 8));
    if ( EventQueue < 0 )
    {
      goto LABEL_11;
    }
  }
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 40));
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1840));
  v13 = *(_DWORD *)(v7 + 552);
  v14 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 896LL);
  v15 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 848) = 0;
  *(_QWORD *)(a1 + 640) = v15;
  *(_QWORD *)(a1 + 648) = RaUnitStartIo;
  RaidInitializeDeviceQueue((_DWORD *)(a1 + 656), v14, v13);
  v19 = *(_DWORD *)(v7 + 480);
  if ( v19 )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v19, 0x45556152u, *(void **)(a1 + 8));
    *(_QWORD *)(a1 + 16) = Pool;
    if ( !Pool )
    {
      EventQueue = -1073741801;
LABEL_11:
      RaidUnitFreeResources(a1);
      return (unsigned int)EventQueue;
    }
  }
  if ( !(unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage(v17, v16, v18)
    || !IsUniqueTaggingEnabled(v7) )
  {
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    v23 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 512) + ((unsigned __int64)CurrentNodeNumber << 6)));
    if ( !v23 )
    {
      v24 = 0;
      v25 = KeQueryHighestNodeNumber() + 1;
      while ( 1 )
      {
        v26 = 0;
        if ( v25 )
        {
          break;
        }
LABEL_19:
        if ( ++v24 == 10 )
        {
          goto LABEL_22;
        }
      }
      while ( 1 )
      {
        v23 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 512) + ((unsigned __int64)v26 << 6)));
        if ( v23 )
        {
          break;
        }
        if ( ++v26 >= v25 )
        {
          goto LABEL_19;
        }
      }
    }
    v27 = *((_DWORD *)&v23->Next + 2);
    if ( v27 == -1 )
    {
      goto LABEL_22;
    }
    *(_DWORD *)(a1 + 1744) = v27;
  }
  v28 = *(_QWORD *)(a1 + 24);
  v29 = ((*(_DWORD *)(v28 + 484) + 7) & 0xFFFFFFF8) + 1104;
  v30 = ((*(_DWORD *)(v28 + 484) + 7) & 0xFFFFFFF8) + 1248;
  if ( *(_BYTE *)(v7 + 442) != 1 )
  {
    v30 = (unsigned int)v29;
  }
  ContiguousIoResources = StorAllocateContiguousIoResources(v30, v29, v7);
  v33 = ContiguousIoResources;
  if ( !ContiguousIoResources )
  {
    goto LABEL_22;
  }
  *(_QWORD *)(a1 + 1760) = ContiguousIoResources + 6;
  *(_QWORD *)(a1 + 1768) = ContiguousIoResources + 106;
  *(_QWORD *)(a1 + 1752) = ContiguousIoResources + 138;
  RaidZeroXrb((__int64)(ContiguousIoResources + 6), v32, 0, 0LL);
  if ( *(_BYTE *)(v7 + 442) == 1 )
  {
    *((_DWORD *)v33 + 198) = 144;
    v33[101] = (char *)v33 + ((*(_DWORD *)(*(_QWORD *)(a1 + 24) + 484LL) + 7) & 0xFFFFFFF8) + 1104;
  }
  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 8));
  *(_QWORD *)(a1 + 1896) = WorkItem;
  if ( !WorkItem )
  {
    goto LABEL_22;
  }
  v35 = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 8));
  *(_QWORD *)(a1 + 1912) = v35;
  if ( !v35
    || (v36 = *(_DEVICE_OBJECT **)(a1 + 8),
        *(_QWORD *)(a1 + 1920) = 0LL,
        *(_DWORD *)(a1 + 1928) = 0,
        v37 = IoAllocateWorkItem(v36),
        (*(_QWORD *)(a1 + 1936) = v37) == 0LL)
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
