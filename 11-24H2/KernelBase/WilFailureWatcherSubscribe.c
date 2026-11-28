/*
 * XREFs of WilFailureWatcherSubscribe @ 0x1800E0A30
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentThreadId @ 0x1800B03C0 (GetCurrentThreadId.c)
 *     ?subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z0PEBUWilFailureSubscriptionInfo@@@Z @ 0x1800E0A84 (-subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWi.c)
 */

struct HWILFAILUREWATCH__ *__fastcall WilFailureWatcherSubscribe(
        __int64 a1,
        void (*a2)(void *, const struct WilFailureReport *, struct WilFailureReportInformation *),
        void *a3,
        const struct WilFailureSubscriptionInfo *a4)
{
  DWORD CurrentThreadId; // eax
  wil::details::failure_subscription_manager *v8; // rcx

  if ( !wil::details::g_failure_subscription_manager )
    return 0LL;
  CurrentThreadId = GetCurrentThreadId();
  return wil::details::failure_subscription_manager::subscribe(v8, CurrentThreadId, a2, a3, a4);
}
