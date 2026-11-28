/*
 * XREFs of DestroyAggregateSession @ 0x1805A8F88
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x1800CCE40 (TlgRegisterAggregateProviderEx.c)
 *     CreateTlgAggregateSession @ 0x1800CD158 (CreateTlgAggregateSession.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1805A8E90 (CancelTimerCallbacksAndDeleteTimer.c)
 */

void __fastcall DestroyAggregateSession(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    CancelTimerCallbacksAndDeleteTimer((__int64)lpMem);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
