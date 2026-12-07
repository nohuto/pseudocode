/*
 * XREFs of KiSwInterruptPresent
 * Callers:
 *     ExpLicenseWatchInitWorker
 *     KeCheckedKernelInitialize
 *     KeFreeInitializationCode
 *     KeInitAmd64SpecificState
 *     KiFilterFiberContext
 *     KiVerifyXcpt15
 *     sub_140B1B730
 * Callees:
 *     HvlQueryVsmConnection
 */

__int64 KiSwInterruptPresent()
{
  return HvlQueryVsmConnection(0LL) == 0 ? 0xC0000001 : 0;
}
