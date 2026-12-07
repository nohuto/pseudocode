/*
 * XREFs of KiIsFbClearSupported
 * Callers:
 *     KeQuerySpeculationControlInformation
 *     KiDetectKvaLeakage
 * Callees:
 *     <none>
 */

_BOOL8 KiIsFbClearSupported()
{
  return (KeFeatureBits2 & 0x400000) != 0 || (KeFeatureBits2 & 0x29) == 9;
}
