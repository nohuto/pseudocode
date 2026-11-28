/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x1400B0B50
 * Callers:
 *     WluiiCreateSharedEvents @ 0x140036CAC (WluiiCreateSharedEvents.c)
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
