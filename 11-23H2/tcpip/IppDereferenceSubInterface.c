/*
 * XREFs of IppDereferenceSubInterface @ 0x1C0082E4C
 * Callers:
 *     IppInitializeNeighbor @ 0x1C0016F34 (IppInitializeNeighbor.c)
 *     IppReceivePackets @ 0x1C0041710 (IppReceivePackets.c)
 *     IppFreePacket @ 0x1C00434B0 (IppFreePacket.c)
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     IpGetAllNeighborParameters @ 0x1C00499A0 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007EB70 (IpGetAllSubInterfaceParameters.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0082C10 (IppNotifyNeighborChangeAtPassive.c)
 *     IpFlcDeleteSubInterface @ 0x1C0088FE0 (IpFlcDeleteSubInterface.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     IpFlcAddSubInterface @ 0x1C008EC00 (IpFlcAddSubInterface.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0096A10 (Ipv4SetAllRouteParameters.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C009D850 (IppGetNextSubInterfaceOnInterface.c)
 *     IppInterfaceRundown @ 0x1C00CAC50 (IppInterfaceRundown.c)
 *     IppInspectInjectReceiveEx @ 0x1C00E0650 (IppInspectInjectReceiveEx.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C00E0A78 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IpSetAllSubInterfaceParameters @ 0x1C017E5E0 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C017EF30 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C018087C (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0181170 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0182518 (IppSetAllNeighborParametersHelper.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C018F17C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C018FB00 (IppInspectInjectForward.c)
 *     IppBatchDpcRecvWorker @ 0x1C0191F7C (IppBatchDpcRecvWorker.c)
 *     IppInjectIpsPackets @ 0x1C01965BC (IppInjectIpsPackets.c)
 *     IppIpsInjectPackets @ 0x1C01971A0 (IppIpsInjectPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C0197324 (IppIpsL2ForwardPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C019A9BC (IppCommitSetAllMfeParameters.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01B5C5C (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01B7400 (Ipv6SetAllRouteParameters.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01B9E5C (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C008AF00 (IppCleanupSubInterfaceWorkerRoutine.c)
 */

__int64 __fastcall IppDereferenceSubInterface(PVOID Context)
{
  unsigned __int32 v2; // edi

  if ( *((int *)Context + 1) <= 0 )
    KeBugCheck(0x1Cu);
  v2 = _InterlockedDecrement((volatile signed __int32 *)Context + 1);
  if ( !v2 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 7), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, Context);
    else
      IppCleanupSubInterfaceWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, Context);
  }
  return v2;
}
