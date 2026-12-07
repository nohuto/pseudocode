/*
 * XREFs of EtwEventUnregister
 * Callers:
 *     <none>
 * Callees:
 *     EtwNotificationUnregister
 */

ULONG EtwEventUnregister(REGHANDLE RegHandle)
{
  return EtwNotificationUnregister(RegHandle, 0LL);
}
