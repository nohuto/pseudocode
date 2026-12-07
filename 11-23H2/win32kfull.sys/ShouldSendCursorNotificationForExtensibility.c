/*
 * XREFs of ShouldSendCursorNotificationForExtensibility
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 ShouldSendCursorNotificationForExtensibility()
{
  return (unsigned __int8)IsMouseInterceptEnabled();
}
