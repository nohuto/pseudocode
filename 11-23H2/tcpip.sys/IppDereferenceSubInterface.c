/*
 * XREFs of IppDereferenceSubInterface
 * Callers:
 *     IpFlcAddSubInterface
 *     IpFlcDeleteSubInterface
 *     IpGetAllNeighborParameters
 *     IpGetAllSubInterfaceParameters
 *     IppBatchDpcRecvWorker
 *     IppCleanupNeighbor
 *     IppClearForwardInjectionParametersAtDpc
 *     IppCommitSetAllMfeParameters
 *     IppCommitSetAllSubInterfaceParameters
 *     IppFindNextHopAtDpc
 *     IppFreePacket
 *     IppGetNextSubInterfaceOnInterface
 *     IppInitializeNeighbor
 *     IppInjectIpsPackets
 *     IppInspectInjectForward
 *     IppInspectInjectReceiveEx
 *     IppInterfaceRundown
 *     IppIpsInjectPackets
 *     IppIpsL2ForwardPackets
 *     IppLbIndicatePacketsToIpsServiceChain
 *     IppNotifyNeighborChangeAtPassive
 *     IppReceivePackets
 *     IppSetAllNeighborParametersHelper
 *     IppValidateSetAllSubInterfaceParameters
 *     IpSetAllNeighborParameters
 *     IpSetAllSubInterfaceParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 *     Ipv6SetAllRouteParameters
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine
 */

__int64 __fastcall IppDereferenceSubInterface(PVOID Context)
{
  unsigned __int32 v2; // edi

  if ( *((int *)Context + 1) <= 0 )
  {
    KeBugCheck(0x1Cu);
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)Context + 1);
  if ( !v2 )
  {
    if ( KeGetCurrentIrql() )
    {
      IoQueueWorkItem(
        *((PIO_WORKITEM *)Context + 7),
        (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
        DelayedWorkQueue,
        Context);
    }
    else
    {
      IppCleanupSubInterfaceWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, Context);
    }
  }
  return v2;
}
