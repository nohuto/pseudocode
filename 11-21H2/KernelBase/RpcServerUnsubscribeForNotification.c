/*
 * XREFs of RpcServerUnsubscribeForNotification @ 0x18016D7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcServerUnsubscribeForNotification(
        RPC_BINDING_HANDLE Binding,
        RPC_NOTIFICATIONS Notification,
        unsigned int *NotificationsQueued)
{
  if ( NotificationsQueued )
    *NotificationsQueued = 0;
  return 87;
}
