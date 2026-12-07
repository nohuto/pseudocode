/*
 * XREFs of Ipv4pRouterDiscoveryTimeout
 * Callers:
 *     Ipv4pInterfaceSetTimeout
 * Callees:
 *     Icmpv4RouterSolicitationTimeout
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces
 *     IppDereferenceLocalAddress
 *     IppRouterAdvertisementTimeout
 */

void __fastcall Ipv4pRouterDiscoveryTimeout(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  char v6; // r14
  char v7; // r15
  __int64 v9; // r9
  int v10; // esi
  void **v11; // rdi
  IN_ADDR *v12; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  void **v14; // [rsp+70h] [rbp+8h] BYREF

  v14 = 0LL;
  v3 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  v7 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
  {
    ;
  }
  v10 = *(_DWORD *)(a1 + 492);
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    v7 = IppRouterAdvertisementTimeout(a3, a1, a2, &v14);
  }
  else
  {
    v6 = Icmpv4RouterSolicitationTimeout(a1, a2, (__int64 *)&v14, v9);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v11 = v14;
  if ( v7 )
  {
    v12 = (IN_ADDR *)&in4addr_allnodesonlink;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) == 0 )
    {
      v12 = (IN_ADDR *)&in4addr_broadcast;
    }
    Icmpv4SendRouterAdvertisementOnAllSubInterfaces(a1, (__int64)v14, v12);
  }
  else if ( v6 )
  {
    Icmpv4SendRouterSolicitationOnAllSubInterfaces(a1, (__int64)v14);
  }
  if ( v11 )
  {
    IppDereferenceLocalAddress((__int64)v11);
  }
  if ( a3 || v10 && (int)(v10 - a2) <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22820LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
