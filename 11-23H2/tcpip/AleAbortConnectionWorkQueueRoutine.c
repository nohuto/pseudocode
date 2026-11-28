/*
 * XREFs of AleAbortConnectionWorkQueueRoutine @ 0x1C01642E0
 * Callers:
 *     AleRequestTcpConnectionAbort @ 0x1C0165DE8 (AleRequestTcpConnectionAbort.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     AleTerminateTcpConnection @ 0x1C0165ED4 (AleTerminateTcpConnection.c)
 */

unsigned __int64 __fastcall AleAbortConnectionWorkQueueRoutine(__int64 a1)
{
  void *v2; // rdx
  int v3; // ecx
  int v4; // r9d
  void *v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = (void *)(a1 - 48);
  v3 = *(unsigned __int16 *)(a1 - 48);
  v4 = (_DWORD)v2 + 20;
  v6 = v2;
  if ( (_WORD)v3 == 2 )
    v4 = a1 - 28;
  AleTerminateTcpConnection(
    v3,
    *(_QWORD *)(a1 - 40),
    *(unsigned __int16 *)(a1 - 32),
    v4,
    *(_DWORD *)(a1 - 12),
    *(_WORD *)(a1 - 8));
  return WfpPoolFree(&v6);
}
