/*
 * XREFs of MiIsImportOptimizationEnabled
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiMapSystemImageWithLargePage
 *     MiParseImageLoadConfig
 *     MmApplyVerifierToRunningImage
 *     MmHasImageBeenImportOptimized
 *     VfUtilIsProtectedDriver
 * Callees:
 *     <none>
 */

bool MiIsImportOptimizationEnabled()
{
  return (KiSpeculationFeatures & 0x40000000000LL) != 0;
}
