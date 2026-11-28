/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x1C004E364
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006CFB0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C006D5A0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C006DE74 (UdpCreateEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C00A14F0 (InetInspectCreateEndpoint.c)
 *     TcpInspectListenerReceive @ 0x1C00A51A0 (TcpInspectListenerReceive.c)
 *     InetInspectCleanupEndpoint @ 0x1C00ACC60 (InetInspectCleanupEndpoint.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C018DE80 (IppCleanupNextHeaderProcessor.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0199360 (IppDetachNlClientCompleteWorkerRoutine.c)
 * Callees:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C004DF90 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAleDisableWaitRef @ 0x1C004E324 (WfpAleDisableWaitRef.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004E480 (WfpAleDereferenceEndpoint.c)
 *     AleNotifyEndpointTeardown @ 0x1C004F614 (AleNotifyEndpointTeardown.c)
 *     WfpAleDecrementWaitRef @ 0x1C005026C (WfpAleDecrementWaitRef.c)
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
