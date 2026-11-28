/*
 * XREFs of Ipv4pStopPnpEventp @ 0x1C01AD8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Ipv4pStopPnpEventp()
{
  return NmrDeregisterProvider(Ipv4PnpEventProviderHandle);
}
