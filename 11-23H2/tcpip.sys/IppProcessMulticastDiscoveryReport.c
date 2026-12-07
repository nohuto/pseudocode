/*
 * XREFs of IppProcessMulticastDiscoveryReport
 * Callers:
 *     IgmpReceiveDatagrams
 *     Ipv6pHandleMldReport
 * Callees:
 *     IppCancelMulticastTimer
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppFindMulticastAddressOnInterfaceUnderLock
 */

__int64 __fastcall IppProcessMulticastDiscoveryReport(__int64 a1, int a2, char *a3)
{
  __int64 v7; // rbx
  int v8; // eax
  char *MulticastAddressOnInterfaceUnderLock; // rax
  char *v10; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19696LL) != 2 )
  {
    return 3221225659LL;
  }
  v7 = a1 + 392;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
  {
    ;
  }
  v8 = *(_DWORD *)(a1 + 768);
  if ( a2 <= v8 && v8 != 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v10 = MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)(a1 + 768) == 2 )
      {
        *((_DWORD *)MulticastAddressOnInterfaceUnderLock + 33) = 0;
      }
      *((_DWORD *)MulticastAddressOnInterfaceUnderLock + 32) = 0;
      if ( !MulticastAddressOnInterfaceUnderLock[124] )
      {
        IppCancelMulticastTimer(
          *(_QWORD *)(a1 + 736),
          (_QWORD *)MulticastAddressOnInterfaceUnderLock + 17,
          MulticastAddressOnInterfaceUnderLock);
      }
      IppDereferenceLocalMulticastAddressUnderLock(v10);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
