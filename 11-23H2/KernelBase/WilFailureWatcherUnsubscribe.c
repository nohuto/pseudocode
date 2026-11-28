/*
 * XREFs of WilFailureWatcherUnsubscribe @ 0x180133B50
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     ?unsubscribe@failure_subscription_manager@details@wil@@QEAAXKPEAUHWILFAILUREWATCH__@@K@Z @ 0x180133734 (-unsubscribe@failure_subscription_manager@details@wil@@QEAAXKPEAUHWILFAILUREWATCH__@@K@Z.c)
 */

void __fastcall WilFailureWatcherUnsubscribe(struct HWILFAILUREWATCH__ *a1)
{
  unsigned __int64 v2; // rbx
  DWORD CurrentThreadId; // eax
  _RTL_SRWLOCK *v4; // rcx

  if ( a1 )
  {
    if ( wil::details::g_failure_subscription_manager )
    {
      v2 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
      CurrentThreadId = GetCurrentThreadId();
      wil::details::failure_subscription_manager::unsubscribe(v4, CurrentThreadId, a1, v2);
    }
  }
}
