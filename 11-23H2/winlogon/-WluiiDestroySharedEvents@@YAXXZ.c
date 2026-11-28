/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x1400B1D00
 * Callers:
 *     WluiiCreateSharedEvents @ 0x140036D1C (WluiiCreateSharedEvents.c)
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
