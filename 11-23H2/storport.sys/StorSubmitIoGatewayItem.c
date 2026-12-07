/*
 * XREFs of StorSubmitIoGatewayItem
 * Callers:
 *     RaidRestartIoQueue
 *     RaidUnitCompleteRequest
 *     StorPortUnitActiveConditionStep2
 * Callees:
 *     RaAllocateIoResource
 *     RaAttemptHighWaterMarkIncrease
 *     RaidGetQosEntryForDeviceEntry
 *     RaidZeroXrb
 *     StorIsIoGatewayPaused
 */

char __fastcall StorSubmitIoGatewayItem(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // r9d
  __int64 v7; // rbx
  int *v8; // rsi
  PSLIST_ENTRY IoResource; // rdx
  __int64 v11; // rbx
  ULONG CurrentProcessorNumber; // eax
  unsigned int v13; // ecx
  unsigned int v14; // eax
  __int64 *v15; // rcx
  __int64 *v16; // rcx
  _QWORD *QosEntryForDeviceEntry; // rax
  __int64 v18; // rbx
  _QWORD *v19; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 904LL) > 1u )
  {
    v11 = *(_QWORD *)(a1 + 48);
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    v13 = *(_DWORD *)(v11 + 904);
    v14 = CurrentProcessorNumber / *(_DWORD *)(v11 + 912);
    v3 = v14;
    if ( v14 >= v13 )
    {
      v3 = v14 % v13;
    }
  }
  v7 = a1 + 320LL * v3;
  if ( v7 && *(_DWORD *)(*(_QWORD *)(v7 + 48) + 924LL) )
  {
    v8 = (int *)(v7 + 40);
  }
  else
  {
    v8 = (int *)(v7 + 40);
    if ( *(int *)(v7 + 40) <= 0 )
    {
      goto LABEL_5;
    }
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &LockHandle);
  if ( StorIsIoGatewayPaused(v7) || *v8 > 0 )
  {
    v15 = *(__int64 **)(v7 + 16);
    if ( *v15 != v7 + 8 )
    {
      goto LABEL_25;
    }
    *(_QWORD *)a2 = v7 + 8;
    *(_QWORD *)(a2 + 8) = v15;
    *v15 = a2;
    *(_QWORD *)(v7 + 16) = a2;
    goto LABEL_21;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_5:
  IoResource = RaAllocateIoResource(v7 + 64);
  if ( !IoResource )
  {
    if ( *(_DWORD *)(v7 + 136) >= *(_DWORD *)(v7 + 144)
      || (RaAttemptHighWaterMarkIncrease((unsigned int *)v7), (IoResource = RaAllocateIoResource(v7 + 64)) == 0LL) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &LockHandle);
      v16 = *(__int64 **)(v7 + 16);
      if ( *v16 != v7 + 8 )
      {
        goto LABEL_25;
      }
      *(_QWORD *)a2 = v7 + 8;
      *(_QWORD *)(a2 + 8) = v16;
      *v16 = a2;
      *(_QWORD *)(v7 + 16) = a2;
      *v8 = 1;
LABEL_21:
      ++*(_DWORD *)(v7 + 24);
      if ( (*(_BYTE *)(a2 + 22) & 0x20) == 0 )
      {
LABEL_24:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        return 1;
      }
      QosEntryForDeviceEntry = (_QWORD *)RaidGetQosEntryForDeviceEntry(a2);
      v18 = v7 + 264;
      v19 = *(_QWORD **)(v18 + 8);
      if ( *v19 == v18 )
      {
        *QosEntryForDeviceEntry = v18;
        QosEntryForDeviceEntry[1] = v19;
        *v19 = QosEntryForDeviceEntry;
        *(_QWORD *)(v18 + 8) = QosEntryForDeviceEntry;
        goto LABEL_24;
      }
LABEL_25:
      __fastfail(3u);
    }
  }
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v7 + 192)) >= *(_DWORD *)(v7 + 36) )
  {
    *(_DWORD *)(v7 + 36) = *(_DWORD *)(v7 + 192);
  }
  a3[3] = IoResource + 53;
  a3[2] = IoResource + 3;
  a3[1] = IoResource + 69;
  RaidZeroXrb(
    (__int64)&IoResource[3],
    (__int64)IoResource,
    *((_DWORD *)&IoResource[49].Next + 2),
    *((void **)&IoResource[50].Next + 1));
  return 0;
}
