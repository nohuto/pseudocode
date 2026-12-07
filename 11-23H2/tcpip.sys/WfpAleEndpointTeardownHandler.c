/*
 * XREFs of WfpAleEndpointTeardownHandler
 * Callers:
 *     InetInspectCleanupEndpoint
 *     InetInspectCreateEndpoint
 *     IppCleanupNextHeaderProcessor
 *     IppDetachNlClientCompleteWorkerRoutine
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateEndpointWorkQueueRoutine
 *     TcpInspectListenerReceive
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpCreateEndpoint
 * Callees:
 *     AleNotifyEndpointTeardown
 *     WfpAleDecrementWaitRef
 *     WfpAleDereferenceEndpoint
 *     WfpAleDisableWaitRef
 *     WfpAlepEndpointCleanupWorkQueueRoutine
 */

__int64 __fastcall WfpAleEndpointTeardownHandler(_DWORD *SpinLock)
{
  KSPIN_LOCK v3; // rax

  if ( (SpinLock[13] & 4) != 0 )
  {
    AleNotifyEndpointTeardown(SpinLock, 2);
  }
  if ( (SpinLock[13] & 8) != 0 )
  {
    AleNotifyEndpointTeardown(SpinLock, 23);
  }
  WfpAleDisableWaitRef((unsigned __int64)(SpinLock + 32));
  if ( *((_QWORD *)SpinLock + 67) )
  {
    if ( gAleDebugEnabled )
    {
      v3 = *((_QWORD *)SpinLock + 19);
      if ( v3 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 60));
      }
    }
    WfpAleDecrementWaitRef((__int64)(SpinLock + 32));
  }
  if ( SpinLock[10] == 6 )
  {
    if ( (SpinLock[12] & 0x410) == 0x400 )
    {
      KfdAleNotifyFlowDeletion((__int64)(SpinLock + 18));
      FwppStreamDeleteDpcQueue((__int64)(SpinLock + 18));
    }
    if ( SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 )
    {
      return WfpAleDereferenceEndpoint((__int64)SpinLock, 1);
    }
  }
  if ( (SpinLock[12] & 0x200) == 0 )
  {
    return WfpAleDereferenceEndpoint((__int64)SpinLock, 1);
  }
  if ( KeGetCurrentIrql() )
  {
    return NetioInsertWorkQueue((__int64)&endpointCleanupWorkQueue, (__int64)(SpinLock + 154));
  }
  return WfpAlepEndpointCleanupWorkQueueRoutine((_QWORD *)SpinLock + 77);
}
