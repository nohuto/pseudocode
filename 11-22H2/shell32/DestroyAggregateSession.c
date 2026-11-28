/*
 * XREFs of DestroyAggregateSession @ 0x1806571AC
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x1800C6360 (TlgRegisterAggregateProviderEx.c)
 *     CreateTlgAggregateSession @ 0x1800C681C (CreateTlgAggregateSession.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1806570B4 (CancelTimerCallbacksAndDeleteTimer.c)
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
