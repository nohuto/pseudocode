/*
 * XREFs of Ipv6pRouterDiscoveryTimeout
 * Callers:
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalAddress
 *     IppRouterAdvertisementTimeout
 *     IppScheduleActiveReferenceProcessing
 *     Ipv6pRouterSolicitationTimeout
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces
 */

void __fastcall Ipv6pRouterDiscoveryTimeout(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  char v6; // bp
  char v7; // r15
  int v9; // esi
  __int64 v10; // r8
  void **v11; // rdi
  void **v12; // [rsp+30h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-60h] BYREF
  __int128 v14; // [rsp+50h] [rbp-48h] BYREF

  v12 = 0LL;
  v3 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  v7 = 0;
  v14 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
  {
    ;
  }
  v9 = *(_DWORD *)(a1 + 492);
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    v7 = IppRouterAdvertisementTimeout(a3, a1, a2, &v12);
  }
  else
  {
    v6 = Ipv6pRouterSolicitationTimeout(a1, a2, (__int64)&v14, &v12);
    if ( !v6 )
    {
      LOBYTE(v10) = 1;
      IppScheduleActiveReferenceProcessing(a1, 0LL, v10, 1LL, 2);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v11 = v12;
  if ( v7 )
  {
    Ipv6pSendRouterAdvertisementOnAllSubInterfaces(a1, (__int64)v12);
  }
  else if ( v6 )
  {
    Ipv6pSendRouterSolicitationOnAllSubInterfaces(a1, &v14, (__int64)v12);
  }
  if ( v11 )
  {
    IppDereferenceLocalAddress((__int64)v11);
  }
  if ( a3 || v9 && (int)(v9 - a2) <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22820LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
