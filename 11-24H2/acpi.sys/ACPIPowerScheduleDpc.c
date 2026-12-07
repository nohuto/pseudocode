/*
 * XREFs of ACPIPowerScheduleDpc
 * Callers:
 *     ACPIBuildDeviceDpc
 *     ACPIDeviceCompleteGenericPhase
 *     ACPIDeviceCompletePhase3Common
 *     ACPIDeviceCompleteRequest
 *     ACPIDeviceInternalQueueRequest
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase4
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase6
 *     ACPIInitStartACPI
 *     ACPITableLoadCallBack
 * Callees:
 *     <none>
 */

char ACPIPowerScheduleDpc()
{
  int v0; // eax

  v0 = AcpiPowerDpcFlags | 2;
  AcpiPowerDpcFlags = v0;
  if ( (v0 & 1) == 0 )
  {
    AcpiPowerDpcFlags = v0 | 1;
    LOBYTE(v0) = KeInsertQueueDpc(&AcpiPowerDpc, 0LL, 0LL);
  }
  return v0;
}
