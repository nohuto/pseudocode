/*
 * XREFs of IppFindCompartmentById @ 0x1C0048A0C
 * Callers:
 *     IpNlpQuerySessionInfo @ 0x1C0031820 (IpNlpQuerySessionInfo.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0048844 (WfpGetProfileIdFromPacketInbound.c)
 *     IpNlpReferenceCompartment @ 0x1C004AEE0 (IpNlpReferenceCompartment.c)
 *     IpNlpReferenceLocalAddress @ 0x1C004AFD0 (IpNlpReferenceLocalAddress.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006C740 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     IpNlpSetSessionInfo @ 0x1C006FF40 (IpNlpSetSessionInfo.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0085814 (IppInspectReferenceLocalAddress.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0096290 (Ipv4SetAllRouteParameters.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C009F868 (IppInspectFindInterfaceByIndex.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A04C4 (IppAddOrDeletePersistentRoutes.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00B34C0 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00B35A4 (IppCreateSortedAddressPairsEx.c)
 *     IppGetCompartment @ 0x1C00B9668 (IppGetCompartment.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00DE990 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectInjectTlSend @ 0x1C00DF430 (IppInspectInjectTlSend.c)
 *     IppInspectInjectReceiveEx @ 0x1C00DF910 (IppInspectInjectReceiveEx.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0182408 (IpInvalidatePathCachedInformation.c)
 *     IppInspectBuildHeaders @ 0x1C0188330 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C01887D0 (IppInspectInjectRawSend.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C018A190 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C018A904 (IppValidateSetAllCompartmentParameters.c)
 *     IppGetForwardInjectionParameters @ 0x1C018EABC (IppGetForwardInjectionParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C0193DD0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C01946E0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C01948C0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0194C70 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0194FE0 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsInjectPackets @ 0x1C0196440 (IppIpsInjectPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C01965C4 (IppIpsL2ForwardPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0199C5C (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C019AC10 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateMfeKey @ 0x1C019B530 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C019B5B0 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01B00D0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01B62B0 (Ipv6SetAllPathParameters.c)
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
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  ThreadObjectCompartmentId = a2;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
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
