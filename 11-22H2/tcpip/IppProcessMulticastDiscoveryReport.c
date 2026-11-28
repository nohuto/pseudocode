/*
 * XREFs of IppProcessMulticastDiscoveryReport @ 0x1C0199854
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C01B2840 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldReport @ 0x1C01B8E20 (Ipv6pHandleMldReport.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C004CBE8 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1C00891C8 (IppCancelMulticastTimer.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00A31B4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryReport(__int64 a1, int a2, __int64 a3)
{
  __int64 v7; // rbx
  int v8; // eax
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  _QWORD *v10; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19696LL) != 2 )
    return 3221225659LL;
  v7 = a1 + 392;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
    ;
  v8 = *(_DWORD *)(a1 + 768);
  if ( a2 <= v8 && v8 != 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v10 = (_QWORD *)MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)(a1 + 768) == 2 )
        *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 132) = 0;
      *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 128) = 0;
      if ( !*(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 124) )
        IppCancelMulticastTimer(
          *(_QWORD *)(a1 + 736),
          (_QWORD *)(MulticastAddressOnInterfaceUnderLock + 136),
          (_QWORD *)MulticastAddressOnInterfaceUnderLock);
      IppDereferenceLocalMulticastAddressUnderLock(v10);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
