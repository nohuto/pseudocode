/*
 * XREFs of IppDereferenceSubInterface @ 0x1C00824AC
 * Callers:
 *     IppInitializeNeighbor @ 0x1C0016F34 (IppInitializeNeighbor.c)
 *     IppReceivePackets @ 0x1C0041240 (IppReceivePackets.c)
 *     IppFreePacket @ 0x1C0042FE0 (IppFreePacket.c)
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IpGetAllNeighborParameters @ 0x1C0049210 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007E1D0 (IpGetAllSubInterfaceParameters.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0082270 (IppNotifyNeighborChangeAtPassive.c)
 *     IpFlcDeleteSubInterface @ 0x1C0088860 (IpFlcDeleteSubInterface.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     IpFlcAddSubInterface @ 0x1C008E480 (IpFlcAddSubInterface.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0096290 (Ipv4SetAllRouteParameters.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C009D0D0 (IppGetNextSubInterfaceOnInterface.c)
 *     IppInterfaceRundown @ 0x1C00CA320 (IppInterfaceRundown.c)
 *     IppInspectInjectReceiveEx @ 0x1C00DF910 (IppInspectInjectReceiveEx.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C00DFD38 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IpSetAllSubInterfaceParameters @ 0x1C017D920 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C017E270 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C017FB3C (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0180430 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C01817D8 (IppSetAllNeighborParametersHelper.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C018E41C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C018EDA0 (IppInspectInjectForward.c)
 *     IppBatchDpcRecvWorker @ 0x1C019121C (IppBatchDpcRecvWorker.c)
 *     IppInjectIpsPackets @ 0x1C019585C (IppInjectIpsPackets.c)
 *     IppIpsInjectPackets @ 0x1C0196440 (IppIpsInjectPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C01965C4 (IppIpsL2ForwardPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0199C5C (IppCommitSetAllMfeParameters.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01B4DAC (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01B6550 (Ipv6SetAllRouteParameters.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01B8FAC (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C008A780 (IppCleanupSubInterfaceWorkerRoutine.c)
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
