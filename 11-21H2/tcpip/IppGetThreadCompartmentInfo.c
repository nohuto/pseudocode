/*
 * XREFs of IppGetThreadCompartmentInfo @ 0x1C007048C
 * Callers:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0044484 (IppIsCompartmentAccessibleByThread.c)
 *     IpEnumerateAllAnycastAddresses @ 0x1C006D210 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllMulticastAddresses @ 0x1C006D350 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C006D4F0 (IpEnumerateAllUnicastAddresses.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AE754 (IppGetAllLocalAddressParameters.c)
 *     IpEnumerateAllNeighbors @ 0x1C00CFE70 (IpEnumerateAllNeighbors.c)
 *     IpSetAllNeighborParameters @ 0x1C0172A70 (IpSetAllNeighborParameters.c)
 *     IpGetAllSitePrefixParameters @ 0x1C0174400 (IpGetAllSitePrefixParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall IppGetThreadCompartmentInfo(__int64 a1, __int64 a2)
{
  int ThreadObjectCompartmentId; // edi
  KIRQL v5; // r14
  _QWORD **v6; // rcx
  _QWORD *i; // rax
  _QWORD *v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), a2, a2 + 4);
  ThreadObjectCompartmentId = *(_DWORD *)(a2 + 4);
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19848), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (_QWORD **)(*(_QWORD *)(a1 + 19840)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19836) - 1)));
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    v8 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v8 + 8);
      goto LABEL_9;
    }
  }
  v8 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
  KeLowerIrql(v5);
  if ( v8 )
  {
    *(_OWORD *)(a2 + 8) = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
  }
}
