/*
 * XREFs of IopErrorLogQueueRequest
 * Callers:
 *     IopErrorLogThread
 * Callees:
 *     ExAllocatePool2
 *     KeInitializeDpc
 *     KeInitializeTimerEx
 *     KeSetCoalescableTimer
 */

char IopErrorLogQueueRequest()
{
  _KDPC *Pool2; // rax
  _KDPC *Dpc; // rdi

  Pool2 = (_KDPC *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'LEoI');
  Dpc = Pool2;
  if ( Pool2 )
  {
    KeInitializeDpc(Pool2, (PKDEFERRED_ROUTINE)IopErrorLogDpc, 0LL);
    KeInitializeTimerEx((PKTIMER)&Dpc[1], NotificationTimer);
    LOBYTE(Pool2) = KeSetCoalescableTimer((PKTIMER)&Dpc[1], (LARGE_INTEGER)-300000000LL, 0, 0x7D0u, Dpc);
  }
  else
  {
    IopErrorLogSessionPending = 0;
  }
  return (char)Pool2;
}
