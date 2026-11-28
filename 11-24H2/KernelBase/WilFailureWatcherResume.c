/*
 * XREFs of WilFailureWatcherResume @ 0x180132110
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentThreadId @ 0x1800B03C0 (GetCurrentThreadId.c)
 *     ?resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x180131C98 (-resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 */

void __fastcall WilFailureWatcherResume(void *a1)
{
  DWORD CurrentThreadId; // eax
  _RTL_SRWLOCK *v3; // rcx

  if ( wil::details::g_failure_subscription_manager )
  {
    CurrentThreadId = GetCurrentThreadId();
    wil::details::failure_subscription_manager::resume(v3, CurrentThreadId, a1);
  }
}
