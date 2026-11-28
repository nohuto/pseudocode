/*
 * XREFs of IppGetNextInterfaceForThread @ 0x1C006D650
 * Callers:
 *     IpEnumerateAllAnycastAddresses @ 0x1C006D210 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllMulticastAddresses @ 0x1C006D350 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C006D4F0 (IpEnumerateAllUnicastAddresses.c)
 *     IpGetAllInterfaceParameters @ 0x1C007C310 (IpGetAllInterfaceParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C0082DD0 (IpGetAllNeighborParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AE754 (IppGetAllLocalAddressParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0172A70 (IpSetAllNeighborParameters.c)
 * Callees:
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 */

volatile signed __int32 *__fastcall IppGetNextInterfaceForThread(__int64 a1, __int64 a2, const void *a3)
{
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v7; // r12
  int ThreadObjectCompartmentId; // esi
  KIRQL v9; // r14
  _QWORD **v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // r14
  _QWORD **v13; // r15
  _QWORD *i; // rsi
  volatile signed __int32 *v15; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+38h] [rbp-40h] BYREF
  KIRQL v21; // [rsp+88h] [rbp+10h]

  v3 = 0LL;
  v7 = 0LL;
  if ( *(_DWORD *)a2 == -1 )
  {
    v12 = (_QWORD *)(a1 + 19864);
    goto LABEL_10;
  }
  ThreadObjectCompartmentId = *(_DWORD *)(a2 + 4);
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19848), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v10 = (_QWORD **)(*(_QWORD *)(a1 + 19840)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19836) - 1)));
  v11 = *v10;
  if ( *v10 == v10 )
  {
LABEL_25:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
    KeLowerIrql(v9);
    return 0LL;
  }
  while ( 1 )
  {
    v3 = (volatile signed __int32 *)(v11 - 6);
    if ( *((_DWORD *)v11 - 12) == ThreadObjectCompartmentId )
      break;
    v11 = (_QWORD *)*v11;
    if ( v11 == v10 )
      goto LABEL_25;
  }
  _InterlockedIncrement(v3 + 8);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
  KeLowerIrql(v9);
  if ( !v3 )
    return 0LL;
  v12 = v3 + 36;
LABEL_10:
  v13 = (_QWORD **)(v12 + 2);
  v21 = KfRaiseIrql(2u);
  memset(&v20, 0, sizeof(v20));
  _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
  if ( !KeTestSpinLock(v12) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v12 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v12, &v20);
    _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20);
  }
  for ( i = *v13; i != v13; i = (_QWORD *)*i )
  {
    if ( v3 )
    {
      v15 = (volatile signed __int32 *)(i - 22);
    }
    else
    {
      v15 = (volatile signed __int32 *)(i - 20);
      v17 = *(i - 20);
      v18 = *(_QWORD *)(v17 + 4) - *(_QWORD *)(a2 + 8);
      if ( !v18 )
        v18 = *(_QWORD *)(v17 + 12) - *(_QWORD *)(a2 + 16);
      if ( v18 )
        continue;
    }
    if ( !a3 || memcmp((const void *)(v15 + 4), a3, 8uLL) > 0 )
    {
      v7 = v15;
      _InterlockedIncrement(v15 + 38);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v12 + 2);
  KeLowerIrql(v21);
  if ( v3 )
  {
    if ( *((int *)v3 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v3 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v3 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v3);
  }
  return v7;
}
