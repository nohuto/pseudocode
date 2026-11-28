/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x14000995C
 * Callers:
 *     WluiiShutdownImpl @ 0x1400097F4 (WluiiShutdownImpl.c)
 *     WluiiCreateSharedEvents @ 0x14000AE4C (WluiiCreateSharedEvents.c)
 * Callees:
 *     <none>
 */

void WluiiDestroySharedEvents(void)
{
  if ( _wnfSubscription )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    _wnfSubscription = 0LL;
  }
  if ( ServerReadyEvent )
  {
    CloseHandle(ServerReadyEvent);
    ServerReadyEvent = 0LL;
  }
}
