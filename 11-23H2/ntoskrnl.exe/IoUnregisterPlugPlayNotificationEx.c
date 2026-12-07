/*
 * XREFs of IoUnregisterPlugPlayNotificationEx
 * Callers:
 *     <none>
 * Callees:
 *     PnpUnregisterPlugPlayNotification
 */

NTSTATUS __stdcall IoUnregisterPlugPlayNotificationEx(PVOID NotificationEntry)
{
  return PnpUnregisterPlugPlayNotification(NotificationEntry, 1);
}
