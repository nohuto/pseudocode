/*
 * XREFs of Ipv6pPathMtuDiscoveryTimeout
 * Callers:
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     IppUpdatePathMtu
 *     IppUpdatePathNotification
 *     Ipv6pPathMtuTimeoutFired
 *     RtlAcquireScalableWriteLock
 */

void __fastcall Ipv6pPathMtuDiscoveryTimeout(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // si
  __int64 v7; // rbp
  __int64 v8; // rcx
  unsigned int v9; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  if ( *(_DWORD *)(a1 + 92) < *(_DWORD *)(a3 + 84)
    && (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 96) >= *(_DWORD *)(a2 + 460) )
  {
    v7 = *(_QWORD *)a2;
    RtlAcquireScalableWriteLock(*(_QWORD *)a2 + 768LL, &LockHandle);
    if ( Ipv6pPathMtuTimeoutFired(a1, a2, a3) )
    {
      v9 = *(_DWORD *)(a3 + 84);
      v3 = 1;
      *(_BYTE *)(a1 + 40) &= ~0x10u;
      IppUpdatePathMtu(v8, v9);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v3 )
    {
      IppUpdatePathNotification(v7, a1);
    }
  }
}
