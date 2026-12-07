/*
 * XREFs of AleAbortConnectionWorkQueueRoutine
 * Callers:
 *     AleRequestTcpConnectionAbort
 * Callees:
 *     AleTerminateTcpConnection
 *     WfpPoolFree
 */

unsigned __int64 __fastcall AleAbortConnectionWorkQueueRoutine(__int64 a1)
{
  char *v2; // rdx
  ADDRESS_FAMILY v3; // cx
  const void *v4; // r9
  void *v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char *)(a1 - 48);
  v3 = *(_WORD *)(a1 - 48);
  v4 = v2 + 20;
  v6 = v2;
  if ( v3 == 2 )
  {
    v4 = (const void *)(a1 - 28);
  }
  AleTerminateTcpConnection(
    v3,
    *(_QWORD *)(a1 - 40),
    *(_WORD *)(a1 - 32),
    v4,
    *(SCOPE_ID *)(a1 - 12),
    *(_WORD *)(a1 - 8));
  return WfpPoolFree(&v6);
}
