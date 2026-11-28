/*
 * XREFs of RssDeregisterInterfaceChangeNotification @ 0x1C02551F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssDeregisterInterfaceChangeNotification()
{
  ExReleaseRundownProtection(&RssNsiProviderReference);
}
