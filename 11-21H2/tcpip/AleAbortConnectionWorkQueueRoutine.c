/*
 * XREFs of AleAbortConnectionWorkQueueRoutine @ 0x1C0154840
 * Callers:
 *     AleRequestTcpConnectionAbort @ 0x1C0156508 (AleRequestTcpConnectionAbort.c)
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     AleTerminateTcpConnection @ 0x1C01565F4 (AleTerminateTcpConnection.c)
 */

unsigned __int64 __fastcall AleAbortConnectionWorkQueueRoutine(__int64 a1)
{
  unsigned __int16 v1; // r10
  int v2; // r8d
  int v3; // r9d
  void *v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_WORD *)(a1 - 48);
  v2 = *(unsigned __int16 *)(a1 - 48 + 16);
  v3 = a1 - 48 + 20;
  v5 = (void *)(a1 - 48);
  if ( v1 == 2 )
    v3 = a1 - 28;
  AleTerminateTcpConnection(v1, *(_QWORD *)(a1 - 48 + 8), v2, v3, *(_DWORD *)(a1 - 12), *(_WORD *)(a1 - 48 + 40));
  return WfpPoolFree(&v5);
}
