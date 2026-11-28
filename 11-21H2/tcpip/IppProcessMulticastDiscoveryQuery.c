/*
 * XREFs of IppProcessMulticastDiscoveryQuery @ 0x1C018C0F8
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C01A61D0 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldQuery @ 0x1C01ADA18 (Ipv6pHandleMldQuery.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00414B0 (IppEnumerateAdaptiveTableEntry.c)
 *     IppMillisecondsToTicks @ 0x1C0066580 (IppMillisecondsToTicks.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006D484 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00AAD44 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C018C2DC (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C018C5D8 (IppSetMulticastDiscoveryVersion.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQuery(__int64 a1, int a2, char *a3, int a4, __int64 a5, int a6)
{
  __int64 v6; // rax
  __int64 v9; // rdi
  __int64 v11; // rcx
  int v13; // eax
  unsigned int v14; // r9d
  unsigned int v15; // edx
  void **v16; // rax
  int v17; // edx
  PRTL_AVL_TABLE MulticastAddressOnInterfaceUnderLock; // rax
  _QWORD *p_Parent; // rbx
  __int64 v20; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  __int128 v22; // [rsp+48h] [rbp-50h] BYREF
  __int128 v23; // [rsp+58h] [rbp-40h]

  v6 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = a2;
  v11 = *(_QWORD *)(v6 + 40);
  v22 = 0LL;
  *(_QWORD *)&v23 = 0LL;
  DWORD2(v23) = 0;
  if ( *(_DWORD *)(v11 + 19696) != 2 )
    return 3221225659LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(a1 + 400) )
    ;
  if ( a3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    p_Parent = &MulticastAddressOnInterfaceUnderLock->BalancedRoot.Parent;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppProcessMulticastDiscoveryQueryForSingleGroup((_DWORD)MulticastAddressOnInterfaceUnderLock, 0, a4, a5, a6);
      IppDereferenceLocalMulticastAddressUnderLock(p_Parent, v20);
    }
  }
  else
  {
    if ( (unsigned int)v9 <= 2 )
    {
      v13 = IppMillisecondsToTicks((a6 + 4) / 5u + 125000 * *(_DWORD *)(a1 + 776));
      v15 = v13 + v14;
      *(_DWORD *)(a1 + 4 * v9 + 764) = v13 + v14;
      if ( !(v13 + v14) )
      {
        *(_DWORD *)(a1 + 4 * v9 + 764) = 1;
        v15 = 1;
      }
      IppTimerUpdateNextExpirationTick(v14, v15);
    }
    if ( (int)v9 < *(_DWORD *)(a1 + 760) )
      IppSetMulticastDiscoveryVersion(a1);
    v22 = 0LL;
    v23 = 0LL;
    while ( 1 )
    {
      v16 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 680), (ULONG *)&v22);
      if ( !v16 )
        break;
      LOBYTE(v17) = 1;
      IppProcessMulticastDiscoveryQueryForSingleGroup((_DWORD)v16 - 72, v17, 0, 0, a6);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
