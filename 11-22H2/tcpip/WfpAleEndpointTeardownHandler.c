/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x1C004DBD4
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006C740 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C006CD30 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C006D564 (UdpCreateEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C00A0D70 (InetInspectCreateEndpoint.c)
 *     TcpInspectListenerReceive @ 0x1C00A4A20 (TcpInspectListenerReceive.c)
 *     InetInspectCleanupEndpoint @ 0x1C00AC3E0 (InetInspectCleanupEndpoint.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C018D120 (IppCleanupNextHeaderProcessor.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0198600 (IppDetachNlClientCompleteWorkerRoutine.c)
 * Callees:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C004D800 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAleDisableWaitRef @ 0x1C004DB94 (WfpAleDisableWaitRef.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004DCF0 (WfpAleDereferenceEndpoint.c)
 *     AleNotifyEndpointTeardown @ 0x1C004EE84 (AleNotifyEndpointTeardown.c)
 *     WfpAleDecrementWaitRef @ 0x1C004FADC (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleEndpointTeardownHandler(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v3; // rax

  if ( (*((_DWORD *)SpinLock + 13) & 4) != 0 )
    AleNotifyEndpointTeardown(SpinLock);
  if ( (*((_DWORD *)SpinLock + 13) & 8) != 0 )
    AleNotifyEndpointTeardown(SpinLock);
  WfpAleDisableWaitRef((unsigned __int64)(SpinLock + 16));
  if ( SpinLock[67] )
  {
    if ( gAleDebugEnabled )
    {
      v3 = SpinLock[19];
      if ( v3 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 60));
    }
    WfpAleDecrementWaitRef(SpinLock + 16);
  }
  if ( *((_DWORD *)SpinLock + 10) == 6 )
  {
    if ( (SpinLock[6] & 0x410) == 0x400 )
    {
      KfdAleNotifyFlowDeletion(SpinLock + 9);
      FwppStreamDeleteDpcQueue(SpinLock + 9);
    }
    if ( *((_DWORD *)SpinLock + 10) == 6 && (SpinLock[6] & 0x10) == 0 )
      return WfpAleDereferenceEndpoint(SpinLock, 1LL);
  }
  if ( (SpinLock[6] & 0x200) == 0 )
    return WfpAleDereferenceEndpoint(SpinLock, 1LL);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&endpointCleanupWorkQueue, SpinLock + 77);
  return WfpAlepEndpointCleanupWorkQueueRoutine(SpinLock + 77);
}
