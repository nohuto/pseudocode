/*
 * XREFs of _dynamic_atexit_destructor_for__g_csKsNotificationMonitors__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_csKsNotificationMonitors__()
{
  DeleteCriticalSection(&g_csKsNotificationMonitors);
}
