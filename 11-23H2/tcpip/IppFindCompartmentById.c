/*
 * XREFs of IppFindCompartmentById @ 0x1C004919C
 * Callers:
 *     IpNlpQuerySessionInfo @ 0x1C0031860 (IpNlpQuerySessionInfo.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0048FD4 (WfpGetProfileIdFromPacketInbound.c)
 *     IpNlpReferenceCompartment @ 0x1C004B670 (IpNlpReferenceCompartment.c)
 *     IpNlpReferenceLocalAddress @ 0x1C004B760 (IpNlpReferenceLocalAddress.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006CFB0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     IpNlpSetSessionInfo @ 0x1C00707A0 (IpNlpSetSessionInfo.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00861B4 (IppInspectReferenceLocalAddress.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0096A10 (Ipv4SetAllRouteParameters.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C009FFE8 (IppInspectFindInterfaceByIndex.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A0C44 (IppAddOrDeletePersistentRoutes.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00B3DF0 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00B3ED4 (IppCreateSortedAddressPairsEx.c)
 *     IppGetCompartment @ 0x1C00B9F98 (IppGetCompartment.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00DF6D0 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectInjectTlSend @ 0x1C00E0170 (IppInspectInjectTlSend.c)
 *     IppInspectInjectReceiveEx @ 0x1C00E0650 (IppInspectInjectReceiveEx.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0183148 (IpInvalidatePathCachedInformation.c)
 *     IppInspectBuildHeaders @ 0x1C0189090 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C0189530 (IppInspectInjectRawSend.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C018AEF0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C018B664 (IppValidateSetAllCompartmentParameters.c)
 *     IppGetForwardInjectionParameters @ 0x1C018F81C (IppGetForwardInjectionParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C0194B30 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C0195440 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C0195620 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C01959D0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0195D40 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsInjectPackets @ 0x1C01971A0 (IppIpsInjectPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C0197324 (IppIpsL2ForwardPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C019A9BC (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C019B970 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateMfeKey @ 0x1C019C290 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C019C310 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01B0F80 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01B7160 (Ipv6SetAllPathParameters.c)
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
