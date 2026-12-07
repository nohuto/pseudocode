/*
 * XREFs of AleRequestTcpConnectionAbort
 * Callers:
 *     AleInspectTcpDatagram
 *     AleRequestConnectionAbort
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleHandleQueryAbort
 *     WfpAleReauthorizeOutboundConnection
 *     WfpAleStreamLayerChanged
 * Callees:
 *     AleAbortConnectionWorkQueueRoutine
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportError
 */

__int64 __fastcall AleRequestTcpConnectionAbort(__int16 a1, __int64 a2, __int16 a3, _DWORD *a4, int a5, __int16 a6)
{
  __int64 v10; // rdi
  char *v11; // rbx
  void *v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v13[0] = 0LL;
  v10 = WfpPoolAllocNonPaged(0x38uLL, 'AelA', v13);
  if ( v10 )
  {
    WfpPoolFree(v13);
    WfpReportError(v10, "AleRequestTcpConnectionAbort");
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
    {
      *((_DWORD *)v11 + 5) = *a4;
    }
    else
    {
      *(_OWORD *)(v11 + 20) = *(_OWORD *)a4;
    }
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&abortConnectionWorkQueue, (__int64)(v11 + 48));
    }
    else
    {
      AleAbortConnectionWorkQueueRoutine((__int64)(v11 + 48));
    }
  }
  return v10;
}
