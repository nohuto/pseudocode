/*
 * XREFs of TcpCreateAndConnectTcbRateLimitWorkQueueRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcbRateLimitComplete
 */

void __fastcall TcpCreateAndConnectTcbRateLimitWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rax
  KSPIN_LOCK *v3; // rcx

  do
  {
    v2 = a1;
    v3 = a1 - 88;
    a1 = (_QWORD *)*a1;
    *v2 = 0LL;
    TcpCreateAndConnectTcbRateLimitComplete(v3);
  }
  while ( a1 );
}
