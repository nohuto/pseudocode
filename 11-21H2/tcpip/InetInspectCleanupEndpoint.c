/*
 * XREFs of InetInspectCleanupEndpoint @ 0x1C008C9D0
 * Callers:
 *     TcpListenerReceive @ 0x1C0010164 (TcpListenerReceive.c)
 *     TcpInspectListenerReceive @ 0x1C0010800 (TcpInspectListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpCleanupSynTcb @ 0x1C00970CC (TcpCleanupSynTcb.c)
 *     RawCleanupEndpoint @ 0x1C00A9A8C (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC270 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C00AD030 (TcpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     WfpAleEndpointTeardownHandler @ 0x1C006BE20 (WfpAleEndpointTeardownHandler.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0164C9C (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C016C0A4 (EQoSDereferenceQoSFlow.c)
 */

unsigned __int64 __fastcall InetInspectCleanupEndpoint(_DWORD *SpinLock)
{
  _QWORD *v1; // rbx
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v1 = (_QWORD *)*((_QWORD *)SpinLock + 82);
  if ( v1 )
  {
    if ( *v1 )
      EQoSDereferenceQoSFlow(*v1);
    v4 = SpinLock[162];
    if ( (v4 & 1) != 0 || (v4 & 2) != 0 && (v4 & 0x20) == 0 )
    {
      v5 = v1[1];
      if ( v5 )
        EQoSDereferenceQoSProfile(v5);
      v6 = v1[2];
      if ( v6 )
        EQoSDereferenceQoSFlow(v6);
    }
    ExFreePoolWithTag(v1, 0x65535145u);
    *((_QWORD *)SpinLock + 82) = 0LL;
  }
  WfpStreamEndpointCleanupBegin(SpinLock);
  return WfpAleEndpointTeardownHandler(SpinLock);
}
