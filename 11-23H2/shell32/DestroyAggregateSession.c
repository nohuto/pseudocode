/*
 * XREFs of DestroyAggregateSession @ 0x18065676C
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x1800C5B10 (TlgRegisterAggregateProviderEx.c)
 *     CreateTlgAggregateSession @ 0x1800C5FCC (CreateTlgAggregateSession.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x180656674 (CancelTimerCallbacksAndDeleteTimer.c)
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
