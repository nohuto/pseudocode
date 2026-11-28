/*
 * XREFs of IppDereferenceSubInterface @ 0x1C00955D8
 * Callers:
 *     IppInitializeNeighbor @ 0x1C0002C78 (IppInitializeNeighbor.c)
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     IppFreePacket @ 0x1C0036380 (IppFreePacket.c)
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007EFC0 (IpGetAllSubInterfaceParameters.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0084E70 (IppNotifyNeighborChangeAtPassive.c)
 *     IpFlcDeleteSubInterface @ 0x1C0090540 (IpFlcDeleteSubInterface.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094510 (Ipv4SetAllRouteParameters.c)
 *     IpFlcAddSubInterface @ 0x1C0095210 (IpFlcAddSubInterface.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00954F0 (IppGetNextSubInterfaceOnInterface.c)
 *     IppInterfaceRundown @ 0x1C00BE744 (IppInterfaceRundown.c)
 *     IppInspectInjectReceiveEx @ 0x1C00D066E (IppInspectInjectReceiveEx.c)
 *     IpSetAllSubInterfaceParameters @ 0x1C01700C0 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C01709E0 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C01721A8 (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0172A70 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0173A7C (IppSetAllNeighborParametersHelper.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01806F8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0181190 (IppInspectInjectForward.c)
 *     IppBatchDpcRecvWorker @ 0x1C018349C (IppBatchDpcRecvWorker.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C01840C8 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C0188518 (IppInjectIpsPackets.c)
 *     IppIpsInjectPackets @ 0x1C0188E24 (IppIpsInjectPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C0188FA8 (IppIpsL2ForwardPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C018C8EC (IppCommitSetAllMfeParameters.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A871C (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01AA130 (Ipv6SetAllRouteParameters.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01ADF30 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0093070 (IppCleanupSubInterfaceWorkerRoutine.c)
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
      IoQueueWorkItem(
        *((PIO_WORKITEM *)Context + 7),
        (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
        DelayedWorkQueue,
        Context);
    else
      IppCleanupSubInterfaceWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, Context);
  }
  return v2;
}
