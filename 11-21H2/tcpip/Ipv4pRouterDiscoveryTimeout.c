/*
 * XREFs of Ipv4pRouterDiscoveryTimeout @ 0x1C01A2178
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C003D810 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppRouterAdvertisementTimeout @ 0x1C0184F94 (IppRouterAdvertisementTimeout.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C01A16D4 (Icmpv4RouterSolicitationTimeout.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A17CC (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C01A1D40 (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 */

void __fastcall Ipv4pRouterDiscoveryTimeout(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  char v6; // r14
  char v7; // r15
  int v9; // esi
  __int64 v10; // rdi
  const IN_ADDR *v11; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v13 = 0LL;
  v3 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  v7 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v9 = *(_DWORD *)(a1 + 492);
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
    v7 = IppRouterAdvertisementTimeout(a3, a1, a2, &v13);
  else
    v6 = Icmpv4RouterSolicitationTimeout(a1, a2, &v13);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v10 = v13;
  if ( v7 )
  {
    v11 = &in4addr_allnodesonlink;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) == 0 )
      v11 = &in4addr_broadcast;
    Icmpv4SendRouterAdvertisementOnAllSubInterfaces(a1, v13, (__int64)v11);
  }
  else if ( v6 )
  {
    Icmpv4SendRouterSolicitationOnAllSubInterfaces(a1, v13);
  }
  if ( v10 )
    IppDereferenceLocalAddress(v10);
  if ( a3 || v9 && (int)(v9 - a2) <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22820LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
