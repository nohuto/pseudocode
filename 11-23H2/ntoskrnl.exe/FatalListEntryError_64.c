/*
 * XREFs of FatalListEntryError_64
 * Callers:
 *     CmpAddToDelayedDeref
 *     PiUEventQueuePendingEvent
 * Callees:
 *     <none>
 */

void __noreturn FatalListEntryError_64(PVOID p1, PVOID p2, PVOID p3)
{
  __fastfail(3u);
}
