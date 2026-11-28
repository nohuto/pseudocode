/*
 * XREFs of AleRequestTcpConnectionAbort @ 0x1C0165178
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A40 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0054F48 (WfpAleReauthorizeOutboundConnection.c)
 *     AleInspectTcpDatagram @ 0x1C0059B40 (AleInspectTcpDatagram.c)
 *     WfpAleStreamLayerChanged @ 0x1C0097F64 (WfpAleStreamLayerChanged.c)
 *     AleRequestConnectionAbort @ 0x1C01650D0 (AleRequestConnectionAbort.c)
 *     WfpAleHandleQueryAbort @ 0x1C01679D8 (WfpAleHandleQueryAbort.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     AleAbortConnectionWorkQueueRoutine @ 0x1C0163670 (AleAbortConnectionWorkQueueRoutine.c)
 */

__int64 __fastcall AleRequestTcpConnectionAbort(__int16 a1, __int64 a2, __int16 a3, _DWORD *a4, int a5, __int16 a6)
{
  __int64 v10; // rdi
  char *v11; // rbx
  void *v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v13[0] = 0LL;
  v10 = WfpPoolAllocNonPaged(56LL, 0x41656C41u, (__int64 *)v13);
  if ( v10 )
  {
    WfpPoolFree(v13);
    WfpReportError(v10, (int)"AleRequestTcpConnectionAbort");
  }
  else
  {
    v11 = (char *)v13[0];
    *(_WORD *)v13[0] = a1;
    *((_QWORD *)v11 + 1) = a2;
    *((_WORD *)v11 + 8) = a3;
    *((_DWORD *)v11 + 9) = a5;
    *((_WORD *)v11 + 20) = a6;
    if ( a1 == 2 )
      *((_DWORD *)v11 + 5) = *a4;
    else
      *(_OWORD *)(v11 + 20) = *(_OWORD *)a4;
    if ( KeGetCurrentIrql() )
      NetioInsertWorkQueue(&abortConnectionWorkQueue, v11 + 48);
    else
      AleAbortConnectionWorkQueueRoutine((__int64)(v11 + 48));
  }
  return v10;
}
