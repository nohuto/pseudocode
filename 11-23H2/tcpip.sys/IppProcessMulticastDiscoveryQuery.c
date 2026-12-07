/*
 * XREFs of IppProcessMulticastDiscoveryQuery
 * Callers:
 *     IgmpReceiveDatagrams
 *     Ipv6pHandleMldQuery
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppEnumerateAdaptiveTableEntry
 *     IppFindMulticastAddressOnInterfaceUnderLock
 *     IppMillisecondsToTicks
 *     IppProcessMulticastDiscoveryQueryForSingleGroup
 *     IppSetMulticastDiscoveryVersion
 *     IppTimerUpdateNextExpirationTick
 */

__int64 __fastcall IppProcessMulticastDiscoveryQuery(
        __int64 a1,
        int a2,
        char *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rax
  __int64 v9; // rdi
  __int64 v11; // rcx
  int v13; // eax
  unsigned int v14; // r9d
  unsigned int v15; // edx
  void **v16; // rax
  char *MulticastAddressOnInterfaceUnderLock; // rax
  char *v18; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  __int128 v20; // [rsp+48h] [rbp-50h] BYREF
  __int128 v21; // [rsp+58h] [rbp-40h]

  v6 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = a2;
  v11 = *(_QWORD *)(v6 + 40);
  v20 = 0LL;
  *(_QWORD *)&v21 = 0LL;
  DWORD2(v21) = 0;
  if ( *(_DWORD *)(v11 + 19696) != 2 )
  {
    return 3221225659LL;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(a1 + 400) )
  {
    ;
  }
  if ( a3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v18 = MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppProcessMulticastDiscoveryQueryForSingleGroup((__int64)MulticastAddressOnInterfaceUnderLock, 0, a4, a5, a6);
      IppDereferenceLocalMulticastAddressUnderLock(v18);
    }
  }
  else
  {
    if ( (unsigned int)v9 <= 2 )
    {
      v13 = IppMillisecondsToTicks(
              (a6 + 4) / 5 + 125000 * *(_DWORD *)(a1 + 784),
              (a6 + 4) / 5,
              (unsigned int)(125000 * *(_DWORD *)(a1 + 784)),
              *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4);
      v15 = v13 + v14;
      *(_DWORD *)(a1 + 4 * v9 + 772) = v13 + v14;
      if ( !(v13 + v14) )
      {
        *(_DWORD *)(a1 + 4 * v9 + 772) = 1;
        v15 = 1;
      }
      IppTimerUpdateNextExpirationTick(v14, v15);
    }
    if ( (int)v9 < *(_DWORD *)(a1 + 768) )
    {
      IppSetMulticastDiscoveryVersion((_DWORD *)a1, v9);
    }
    v20 = 0LL;
    v21 = 0LL;
    while ( 1 )
    {
      v16 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 680), (ULONG *)&v20);
      if ( !v16 )
      {
        break;
      }
      IppProcessMulticastDiscoveryQueryForSingleGroup((__int64)(v16 - 9), 1, 0, 0LL, a6);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
