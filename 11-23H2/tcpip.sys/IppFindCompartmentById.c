/*
 * XREFs of IppFindCompartmentById
 * Callers:
 *     IpGetAllSortedAddressParameters
 *     IpInvalidatePathCachedInformation
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderQueryAddressInformation
 *     IpIpsProviderQueryInterfaceInformation
 *     IpIpsProviderSendIcmpError
 *     IpIpsProviderSetInterfaceContext
 *     IpNlpQuerySessionInfo
 *     IpNlpReferenceCompartment
 *     IpNlpReferenceLocalAddress
 *     IpNlpSetSessionInfo
 *     IppAddOrDeletePersistentRoutes
 *     IppCommitSetAllMfeParameters
 *     IppCreateSortedAddressPairsEx
 *     IppGetAllMulticastForwardingParameters
 *     IppGetCompartment
 *     IppGetForwardInjectionParameters
 *     IppInspectBuildHeaders
 *     IppInspectFindInterfaceByIndex
 *     IppInspectInjectRawSend
 *     IppInspectInjectReceiveEx
 *     IppInspectInjectTlSend
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectReferenceLocalAddress
 *     IppIpsInjectPackets
 *     IppIpsL2ForwardPackets
 *     IppValidateMfeKey
 *     IppValidateSetAllCompartmentParameters
 *     IppValidateSetAllMfeParameters
 *     IpSetAllCompartmentForwardingParameters
 *     Ipv4SetAllPathParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6SetAllPathParameters
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     WfpGetProfileIdFromPacketInbound
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindCompartmentById(__int64 a1, int a2)
{
  int ThreadObjectCompartmentId; // edi
  KIRQL v4; // bp
  _QWORD **v5; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v7; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  ThreadObjectCompartmentId = a2;
  if ( !a2 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19848), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = (_QWORD **)(*(_QWORD *)(a1 + 19840)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19836) - 1)));
  for ( i = *v5; i != v5; i = (_QWORD *)*i )
  {
    v7 = (volatile signed __int32 *)(i - 6);
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement(v7 + 8);
      goto LABEL_9;
    }
  }
  v7 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
  KeLowerIrql(v4);
  return v7;
}
