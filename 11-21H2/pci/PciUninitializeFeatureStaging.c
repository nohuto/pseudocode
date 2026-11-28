/*
 * XREFs of PciUninitializeFeatureStaging @ 0x1C0010768
 * Callers:
 *     PciDriverUnload @ 0x1C0071370 (PciDriverUnload.c)
 *     DriverEntry @ 0x1C007AA2C (DriverEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS PciUninitializeFeatureStaging()
{
  NTSTATUS result; // eax

  if ( wil_details_featureChangeNotification )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification(wil_details_featureChangeNotification);
    wil_details_featureChangeNotification = 0LL;
  }
  return result;
}
