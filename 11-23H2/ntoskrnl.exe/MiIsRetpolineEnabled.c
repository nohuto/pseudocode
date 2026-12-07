/*
 * XREFs of MiIsRetpolineEnabled
 * Callers:
 *     MiCaptureRetpolineImportInfo
 *     MiCaptureRetpolineRelocationTables
 *     MiMapSystemImageWithLargePage
 *     MiMarkKernelImageRetpolineBits
 *     MiParseImageLoadConfig
 *     MiUnloadSystemImage
 *     MmGetImageRetpolineCodePage
 *     MmLoadSystemImageEx
 *     MmMarkHiberPhase
 *     sub_140B1B730
 * Callees:
 *     <none>
 */

bool MiIsRetpolineEnabled()
{
  return (KiSpeculationFeatures & 0x20000000000LL) != 0;
}
