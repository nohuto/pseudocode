/*
 * XREFs of PciInitializeFeatureStaging @ 0x1C0010750
 * Callers:
 *     DriverEntry @ 0x1C007AA2C (DriverEntry.c)
 * Callees:
 *     wil_InitializeFeatureStaging @ 0x1C007A078 (wil_InitializeFeatureStaging.c)
 */

__int64 PciInitializeFeatureStaging()
{
  return wil_InitializeFeatureStaging();
}
