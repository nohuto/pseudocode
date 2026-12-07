/*
 * XREFs of IppNeighborSolicitationWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppCleanupNeighbor
 *     IppCleanupSubInterfaceWorkerRoutine
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindBestSourceAddressOnInterfaceUnderLock
 *     IppTraceNeighborDiscovery
 *     memcmp
 */

void __fastcall IppNeighborSolicitationWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  KIRQL v2; // al
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  KIRQL v7; // r15
  __int64 v8; // rsi
  __int64 v9; // rax
  _QWORD *v10; // rcx
  __int64 *v11; // rsi
  __int64 BestSourceAddressOnInterfaceUnderLock; // rsi
  __int64 v13; // r8
  const void *v14; // r14
  char v15; // al
  volatile signed __int32 *v16; // r12
  volatile signed __int32 *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rax
  volatile signed __int32 *v20; // r13
  volatile signed __int32 *v21; // r15
  volatile signed __int32 **v22; // r14
  volatile signed __int32 *v23; // r14
  volatile signed __int32 *v24; // r15
  __int64 Buf2; // [rsp+40h] [rbp-39h] BYREF
  __int64 v26; // [rsp+48h] [rbp-31h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE v28; // [rsp+68h] [rbp-11h] BYREF
  _KLOCK_QUEUE_HANDLE v29; // [rsp+80h] [rbp+7h] BYREF
  KIRQL NewIrql; // [rsp+F0h] [rbp+77h]
  volatile signed __int32 *v31; // [rsp+F8h] [rbp+7Fh]

  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( 1 )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
    v3 = (_QWORD *)IppNSWorkerQueue;
    if ( (__int64 *)IppNSWorkerQueue == &IppNSWorkerQueue )
    {
      break;
    }
    if ( *(__int64 **)(IppNSWorkerQueue + 8) != &IppNSWorkerQueue
      || (v4 = *(_QWORD *)IppNSWorkerQueue, *(_QWORD *)(*(_QWORD *)IppNSWorkerQueue + 8LL) != IppNSWorkerQueue) )
    {
      __fastfail(3u);
    }
    IppNSWorkerQueue = *(_QWORD *)IppNSWorkerQueue;
    v5 = v3 - 15;
    *(_QWORD *)(v4 + 8) = &IppNSWorkerQueue;
    v3[1] = v3;
    *v3 = v3;
    KeReleaseSpinLock(&IppNSWorkItemLock, v2);
    v6 = *(v3 - 14) + 392LL;
    v7 = KfRaiseIrql(2u);
    memset(&v28, 0, sizeof(v28));
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v6) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &v28);
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v28);
    }
    v8 = v5[1];
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 296), &LockHandle);
    while ( *(_DWORD *)(v8 + 304) )
    {
      ;
    }
    if ( *((_BYTE *)v5 + 71) == 3 && *((_DWORD *)v5 + 16) <= 1u && (_QWORD *)*v3 == v3 )
    {
      v9 = v5[12];
      v10 = (_QWORD *)v5[1];
      if ( v9
        && (v11 = *(__int64 **)(v9 + 200)) != 0LL
        && (BestSourceAddressOnInterfaceUnderLock = *v11, *(int *)(BestSourceAddressOnInterfaceUnderLock + 104) >= 3)
        && v10 == *(_QWORD **)(BestSourceAddressOnInterfaceUnderLock + 8) )
      {
        v13 = *(_QWORD *)(BestSourceAddressOnInterfaceUnderLock + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v13
                                          + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
                2uLL) & 1) != 0 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
        }
        v14 = v5 + 17;
      }
      else
      {
        v14 = v5 + 17;
        BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(
                                                  v10,
                                                  (unsigned __int8 *)v5 + 136,
                                                  0LL);
      }
      if ( BestSourceAddressOnInterfaceUnderLock )
      {
        --*((_BYTE *)v5 + 71);
        v15 = *((_BYTE *)v5 + 70);
        if ( v15 )
        {
          *((_BYTE *)v5 + 70) = v15 - 1;
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(v5[1] + 400LL));
      KeLowerIrql(v7);
      if ( BestSourceAddressOnInterfaceUnderLock )
      {
        v16 = (volatile signed __int32 *)v5[1];
        v17 = 0LL;
        Buf2 = 0LL;
        v18 = *(_QWORD *)(*(_QWORD *)v16 + 40LL);
        v26 = v18;
        if ( (unk_1C0222705 & 0x20) != 0 )
        {
          IppTraceNeighborDiscovery(
            (__int64)v16,
            **(const void ***)(BestSourceAddressOnInterfaceUnderLock + 16),
            v14,
            11);
          v18 = v26;
        }
        if ( *((_DWORD *)v5 + 16) > 1u
          || (v19 = v5[1], *(char *)(v19 + 408) < 0) && (*(_DWORD *)(*(_QWORD *)(v19 + 48) + 36LL) & 0x800) != 0 )
        {
          (*(void (__fastcall **)(_QWORD, volatile signed __int32 *, _QWORD, _QWORD *, __int64, const void *, const void *))(v18 + 312))(
            0LL,
            v16,
            v5[2],
            v5,
            BestSourceAddressOnInterfaceUnderLock,
            v14,
            v14);
        }
        else
        {
          v20 = v16 + 74;
          while ( 1 )
          {
            v31 = 0LL;
            v21 = v16 + 92;
            NewIrql = KfRaiseIrql(2u);
            memset(&v29, 0, sizeof(v29));
            _InterlockedIncrement(v20 + 2);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v20) )
            {
              _InterlockedDecrement(v20 + 2);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v20, &v29);
              _InterlockedIncrement(v20 + 2);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v29);
            }
            v22 = (volatile signed __int32 **)(v16 + 92);
            if ( v17 && !*((_QWORD *)v17 + 6) )
            {
              v22 = (volatile signed __int32 **)(v17 + 16);
            }
            v23 = *v22;
            if ( v23 != v21 )
            {
              do
              {
                v31 = v23 - 16;
                if ( memcmp((const void *)(v23 - 12), &Buf2, 8uLL) > 0 )
                {
                  break;
                }
                v23 = *(volatile signed __int32 **)v23;
              }
              while ( v23 != v21 );
              v20 = v16 + 74;
            }
            v24 = 0LL;
            if ( v23 != v16 + 92 )
            {
              v24 = v31;
            }
            if ( v24 )
            {
              _InterlockedIncrement(v24 + 1);
            }
            if ( v17 )
            {
              if ( *((int *)v17 + 1) <= 0 )
              {
                KeBugCheck(0x1Cu);
              }
              if ( _InterlockedExchangeAdd(v17 + 1, 0xFFFFFFFF) == 1 )
              {
                if ( KeGetCurrentIrql() )
                {
                  IoQueueWorkItem(
                    *((PIO_WORKITEM *)v17 + 7),
                    (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
                    DelayedWorkQueue,
                    (PVOID)v17);
                }
                else
                {
                  IppCleanupSubInterfaceWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (PVOID)v17);
                }
              }
            }
            _InterlockedDecrement(v16 + 76);
            KeLowerIrql(NewIrql);
            v17 = v24;
            if ( !v24 )
            {
              break;
            }
            Buf2 = *((_QWORD *)v24 + 2);
            (*(void (__fastcall **)(_QWORD, volatile signed __int32 *, volatile signed __int32 *, _QWORD, __int64, _QWORD, _QWORD *))(v26 + 312))(
              0LL,
              v16,
              v24,
              0LL,
              BestSourceAddressOnInterfaceUnderLock,
              0LL,
              v5 + 17);
          }
        }
        IppDereferenceLocalAddress(BestSourceAddressOnInterfaceUnderLock);
      }
      if ( *((_DWORD *)v5 + 1) == 2 && (*((_BYTE *)v5 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v5[1] + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5[1] + 344LL) + 56LL));
      }
      if ( *((int *)v5 + 1) <= 0 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 1, 0xFFFFFFFF) == 1 )
      {
        IppCleanupNeighbor(v5);
      }
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(v5[1] + 400LL));
      KeLowerIrql(v7);
      IppDereferenceNeighbor((__int64)(v3 - 15));
    }
  }
  IppNSWorkItemScheduled = 0;
  KeReleaseSpinLock(&IppNSWorkItemLock, v2);
}
