/*
 * XREFs of TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C0148EB0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEEC (TcpCreateAndConnectTcbRateLimitComplete.c)
 */

void __fastcall TcpCreateAndConnectTcbRateLimitWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rax
  unsigned int *v3; // rcx

  do
  {
    v2 = a1;
    v3 = (unsigned int *)(a1 - 88);
    a1 = (_QWORD *)*a1;
    *v2 = 0LL;
    TcpCreateAndConnectTcbRateLimitComplete(v3);
  }
  while ( a1 );
}
