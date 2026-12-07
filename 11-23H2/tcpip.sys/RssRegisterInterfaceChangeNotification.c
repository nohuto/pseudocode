/*
 * XREFs of RssRegisterInterfaceChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RssRegisterInterfaceChangeNotification()
{
  return ExAcquireRundownProtection(&RssNsiProviderReference) == 0 ? 0xC0000184 : 0;
}
